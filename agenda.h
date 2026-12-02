#ifndef AGENDA_H
#define AGENDA_H

#define TAM_NOME 100
#define TAM_NUM 20
#define TAM_EMAIL 50

typedef struct {
    char nome[TAM_NOME];
    char numero[TAM_NUM];
    char email[TAM_EMAIL];
} Contacto;

typedef struct agenda Agenda;

#endif