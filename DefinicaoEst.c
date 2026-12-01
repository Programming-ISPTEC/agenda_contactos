#include <stdio.h>

typedef struct cont{
    char nome[50];
    int numero;
    char email[10];
}Contacto;

typedef struct lc{
    Contacto contacto;
    struct lc *prox;
}ListaContactos;





