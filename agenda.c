#include <stdlib.h>
#include "agenda.h"

typedef struct no {
    Contacto dados;
    struct no *prox;
} No;

struct agenda {
    No *inicio;
    int tamanho;
};

Agenda agenda_criar(void){}

Agenda agenda_inserir(Agenda a, char *nome, char *numero, char *email){}

const Contacto *agenda_pesquisar(Agenda a, char *nome){}

Agenda agenda_remover(Agenda a, char *nome){}

void agenda_listar(Agenda a){}

int agenda_tamanho(Agenda a){
    return a->tamanho;
}

void agenda_libertar(Agenda *a){}