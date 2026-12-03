#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "agenda.h"
#include <ctype.h>

typedef struct no {
    Contacto dados;
    struct no *prox;
} No;

struct agenda {
    No *inicio;
    int tamanho;
};

/* Avelino(com erros tbm)
Agenda agenda_criar(void){
    Agenda novaAgenda = (Agenda)malloc(sizeof(Agenda));

    if(novaAgenda == NULL) return NULL;

    return novaAgenda;
}
*/

//só para testar(Tito)
Agenda agenda_criar(void) {
    Agenda a = (Agenda) malloc(sizeof(struct agenda));
    if (a != NULL) {
        a->inicio = NULL;   // OBRIGATÓRIO: garante que a lista começa vazia (sem lixo)
        a->tamanho = 0;      // OBRIGATÓRIO: garante que o contador começa em zero
    }
    return a;
}

// Capewa
static int comparar_nomes(const char *a, const char *b){
    while(*a && *b){
        int ca = tolower((unsigned char)*a);
        int cb = tolower((unsigned char)*b);
        if(ca != cb){
            return ca - cb;
        }
        a++;
        b++;
    }
    return (tolower(*a) - tolower(*b));
}

// Capewa
int agenda_inserir(Agenda a, char *nome, char *numero, char *email){
    if(a == NULL || nome == NULL || nome[0] == '\0')
        return AGENDA_INVALIDO;

    No *anterior = NULL;
    No *atual = a->inicio;
    
    while(atual != NULL && comparar_nomes(atual->dados.nome, nome) < 0){
        anterior = atual;
        atual = atual->prox;
    }

    if(atual != NULL && comparar_nomes(atual->dados.nome, nome) == 0){
        return AGENDA_REPETIDO;
    }

    No *novo = malloc(sizeof(struct no));
    if (novo == NULL)
        return AGENDA_SEM_MEMORIA;

    strcpy(novo->dados.nome, nome);
    strcpy(novo->dados.numero, numero);
    strcpy(novo->dados.email, email);

    novo->prox = atual;
    if(anterior == NULL)
        a->inicio = novo;
    else
        anterior->prox = novo;

    a->tamanho++;
    return AGENDA_OK;
}

// Tito
const Contacto *agenda_pesquisar(Agenda a, char *nome) {
    if (a == NULL || nome == NULL) {
        return NULL;
    }

    No *atual = a->inicio;

    while (atual != NULL) {
        int comp = strcmp(atual->dados.nome, nome);

        if (comp == 0) {
            return &(atual->dados);
        }
        atual = atual->prox;
    }

    return NULL;
}

// Tito
Agenda agenda_remover(Agenda a, char *nome) {
    if (a == NULL || nome == NULL || a->inicio == NULL) {
        return a;
    }

    No *ant = NULL;
    No *atual = a->inicio;

    while (atual != NULL && strcmp(atual->dados.nome, nome) != 0) {
        ant = atual;
        atual = atual->prox;
    }
    if (atual == NULL) {
        return a;
    }

    if (ant == NULL) {
        a->inicio = atual->prox;
    } else {
        ant->prox = atual->prox;
    }

    free(atual);
    a->tamanho--;

    return a;
}

/* Avelino (com erros)
void agenda_listar(Agenda a){
    int n=1;
    if(a){
        if(No){
            if(dados){
                for(Agenda p=No;p;p=p->prox){
                    printf("Contacto %d:\nNome - %s\nEmail - %s\nTelefone - %s\n",n,p->dados->nome,p->dados->email,p->dados->numero);
                }
            }
        }
    }
    return;
}
*/

// do Tito só para testar!!
void agenda_listar(Agenda a) {
    if (a == NULL || a->inicio == NULL) {
        printf("   [Agenda vazia]\n");
        return;
    }

    No *p = a->inicio;

    while (p != NULL) {
        printf("Nome: %-15s | Tel: %-12s | Email: %s\n",p->dados.nome, p->dados.numero, p->dados.email);
        p = p->prox;
    }
}

// Capewa
int agenda_tamanho(Agenda a){
    return a ? a->tamanho: 0;
}

// Capewa
void agenda_libertar(Agenda *a)
{
    if (a == NULL || *a == NULL)
        return;

    No *p = (*a)->inicio;
    while (p != NULL)
    {
        No *seguinte = p->prox;
        free(p);
        p = seguinte;
    }
    free(*a);
    *a = NULL;
}