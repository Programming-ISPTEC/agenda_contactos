#include "agenda.h"

typedef struct no {
    Contacto dados;
    struct no *prox;
} No;

struct agenda {
    No *inicio;
    int tamanho;
};

