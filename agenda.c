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

Agenda agenda_criar(void){}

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

const Contacto *agenda_pesquisar(Agenda a, char *nome){}

int agenda_remover(Agenda a, char *nome){}

void agenda_listar(Agenda a){}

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

Agenda agenda_criar(void){
    Agenda novaAgenda = (Agenda)malloc(sizeof(struct agenda));

    if(novaAgenda == NULL) return NULL;

    return novaAgenda;
}

void agenda_listar(Agenda a){
    int n=1;
    if(a){
        if(a->inicio == NULL) printf("Agenda vazia!");
        else 
            for(No *p=a->inicio;p;p=p->prox){
                printf("Contacto %d:\nNome - %s\nEmail - %s\nTelefone - %s\n",n,p->dados->nome,p->dados->email,p->dados->numero);
                n++;
            }
    }
    return;
}
