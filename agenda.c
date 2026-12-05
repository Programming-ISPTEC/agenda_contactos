#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <stdio.h>
#include "agenda.h"

typedef struct no {
    Contacto dados;
    struct no *prox;
} No;

struct agenda {
    No *inicio;
    int tamanho;
};

/* Compara dois nomes.
@return 
< 0 se a for menor que b
= 0 se forem iguais
> 0 se a for maior que b
*/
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

Agenda agenda_criar(void){
    Agenda novaAgenda = malloc(sizeof(struct agenda));

    if(novaAgenda == NULL) return NULL;

    novaAgenda->inicio = NULL;
    novaAgenda->tamanho = 0;

    return novaAgenda;
}

int agenda_inserir(Agenda a, char *nome, char *telefone, char *email){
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
    strcpy(novo->dados.telefone, telefone);
    strcpy(novo->dados.email, email);

    novo->prox = atual;
    if(anterior == NULL)
        a->inicio = novo;
    else
        anterior->prox = novo;

    a->tamanho++;
    return AGENDA_OK;
}

const Contacto *agenda_pesquisar(Agenda a, char *nome) {
    if (a == NULL || nome == NULL) {
        return NULL;
    }

    No *atual = a->inicio;

    while (atual != NULL) {
        int comp = comparar_nomes(atual->dados.nome, nome);

        if (comp == 0) {
            return &(atual->dados);
        }
        atual = atual->prox;
    }

    return NULL;
}

int agenda_remover(Agenda a, char *nome) {
    if (a == NULL || nome == NULL || nome[0] == '\0') {
        return AGENDA_INVALIDO;
    }

    if (a->inicio == NULL) {
        return AGENDA_NAO_ENCONTRADO;
    }

    No *ant = NULL;
    No *atual = a->inicio;

    while (atual != NULL && comparar_nomes(atual->dados.nome, nome) != 0) {
        if (comparar_nomes(atual->dados.nome, nome) > 0) {
            return AGENDA_NAO_ENCONTRADO;
        }
        ant = atual;
        atual = atual->prox;
    }

    if (atual == NULL) {
        return AGENDA_NAO_ENCONTRADO;
    }

    if (ant == NULL) {
        a->inicio = atual->prox;
    } else {
        ant->prox = atual->prox;
    }
    free(atual);
    a->tamanho--;

    return AGENDA_OK;
}

void agenda_listar(const Agenda a)
{
    if (a == NULL || a->inicio == NULL)
    {
        printf("  (agenda vazia)\n");
        return;
    }
    printf("  %-30s %-15s %s\n", "Nome", "Telefone", "Email");
    printf("  %-30s %-15s %s\n", "------------------------------",
           "---------------", "--------------------");
    for (No *p = a->inicio; p != NULL; p = p->prox)
        printf("  %-30s %-15s %s\n",
               p->dados.nome, p->dados.telefone, p->dados.email);
}

int agenda_tamanho(Agenda a){
    return a ? a->tamanho: 0;
}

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
