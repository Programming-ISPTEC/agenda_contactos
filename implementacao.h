#include <stdio.h>
#include "agenda.c"

Agenda agenda_criar(void){
    Agenda novaAgenda = (Agenda)malloc(sizeof(Agenda));

    if(novaAgenda == NULL) return NULL;

    return novaAgenda;
}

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