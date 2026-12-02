#include <stdio.h>
#include "DefinicaoEst.h"

typedef struct ag Agenda;

Agenda *criar();

Agenda *inserir(Agenda *l, char nome[50], char email[50], int tel);

Contacto *pesquisar(Agenda *l, char nome[50]);

void remover(Agenda **l, char nome[50]);

void listar(Agenda *l);

void liberarAgenda(Agenda **lc);


