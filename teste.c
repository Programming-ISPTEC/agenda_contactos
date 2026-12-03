#include <stdio.h>
#include "agenda.h"

int main(){
    Agenda a = NULL;

    //criar agenda
    a = agenda_criar();
    if(a == NULL) printf("Erro ao criar agenda.");
    else printf("Agenda criada com sucesso!");

    //inserir contacto(os)
    a = agenda_inserir(a, "Avelino", "940586012", "avelinojoao21@gmail.com");
    a = agenda_inserir(a, "Jose", "923417026", "capewajose2026@gmail.com");
    a = agenda_inserir(a, "Tito", "930967180", "engenheirotito100@gmail.com");

    //listar contacto(os)
    agenda_listar(a);

    //pesquisar contacto
    const Contacto *c = agenda_pesquisar(a, "Avelino");
    if (c != NULL) {
        printf("Encontrado: %s\n", c->nome);
    } else {
        printf("Não encontrado.\n");
    }

    //remover contacto
    if (agenda_remover(a, "Avelino") == AGENDA_OK) {
    printf("Removido com sucesso.\n");
    } else {
    printf("Contacto não encontrado.\n");
    }

   //Apagar ou libertar agenda
   agenda_libertar(Agenda *a);

}