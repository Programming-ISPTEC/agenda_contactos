#include <stdio.h>
#include "implementacao.h"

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
    a = agenda_pesquisar(a, "Avelino");

    //remover contacto
    a = agenda_remover(a, "Avelino");

   //Apagar ou libertar agenda
   agenda_libertar(a);

}