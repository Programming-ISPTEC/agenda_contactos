#include <stdio.h>
#include "agenda.h"
#include "utils.h"

void r_inserir(int x){
    if(x == AGENDA_OK){
        printf("Contacto adicionado com sucesso!\n");
    } else if(x == AGENDA_REPETIDO){
        printf("Erro! o contacto já existe\n");
    } else if (x == AGENDA_SEM_MEMORIA){
        printf("Erro ao adicionar contacto\n");
    } else if(x == AGENDA_INVALIDO){
        printf("Erro! argumento invalido\n");
    }
}

void r_remover(int y){
    if (y == AGENDA_OK) {
        printf("Removido com sucesso.\n");
    } else {
        printf("Contacto não encontrado.\n");
    }
}