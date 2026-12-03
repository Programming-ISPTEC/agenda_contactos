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

int agenda_inserir(Agenda a, char *nome, char *numero, char *email){}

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

void agenda_listar(Agenda a) {}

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