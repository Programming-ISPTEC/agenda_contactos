#include <stdio.h>
#include "agenda.h"

int main(){
    Agenda a = NULL;
    int verf;

    agenda_listar(a); //Listar contactos
    printf("\n");

    printf("\n==Remover com lista vazia==\n");
    if (agenda_remover(a, "Tito") == AGENDA_OK) {
        printf("Removido com sucesso.\n");
    } else {
        printf("Contacto não encontrado.\n");
    }

    agenda_listar(a); //Listar contactos
    
    //criar agenda
    printf("\n==Criar agenda==\n");
    a = agenda_criar();
    if(a == NULL) printf("Erro ao criar agenda.");
    else printf("Agenda criada com sucesso!\n");

    //inserir contacto
    printf("\n==Inserir na agenda vazia==\n");
    verf = agenda_inserir(a, "Avelino", "940586012", "avelinojoao21@gmail.com");
    if(verf == AGENDA_OK){
        printf("Contacto adicionado com sucesso!\n");
    } else if(verf == AGENDA_REPETIDO){
        printf("Erro! o contacto já existe\n");
    } else if (verf == AGENDA_SEM_MEMORIA){
        printf("Erro ao adicionar contacto\n");
    } else if(verf == AGENDA_INVALIDO){
        printf("Erro! argumento invalido\n");
    }

    agenda_listar(a); //Listar contactos
    printf("\n");
    
    //inserir um novo contacto no inicio (De acordo o alfabeto)
    printf("\n==Inserir no inicio==\n");
    verf = agenda_inserir(a, "Antonio", "912215068", "antoniopedrooo@gmail.com");
     if(verf == AGENDA_OK){
        printf("Contacto adicionado com sucesso!\n");
    } else if(verf == AGENDA_REPETIDO){
        printf("Erro! o contacto já existe\n");
    } else if (verf == AGENDA_SEM_MEMORIA){
        printf("Erro ao adicionar contacto\n");
    } else if(verf == AGENDA_INVALIDO){
        printf("Erro! argumento invalido\n");
    }

    agenda_listar(a); //Listar contactos
    printf("\n");

    //Inserir um novo contacto no fim da agenda (De acordo ordem do alfabeto)
    printf("\n==Inserir no fim==\n");
    verf = agenda_inserir(a, "Tito", "930967180", "engenheirotito100@gmail.com");
     if(verf == AGENDA_OK){
        printf("Contacto adicionado com sucesso!\n");
    } else if(verf == AGENDA_REPETIDO){
        printf("Erro! o contacto já existe\n");
    } else if (verf == AGENDA_SEM_MEMORIA){
        printf("Erro ao adicionar contacto\n");
    } else if(verf == AGENDA_INVALIDO){
        printf("Erro! argumento invalido\n");
    }

    agenda_listar(a); //Listar contactos
    printf("\n");

    //Inserir no Meio, entre dois nomes já existentes
    printf("\n==Inserir no meio==\n");
    verf = agenda_inserir(a, "Jose", "923417026", "capewajose2026@gmail.com"); 
     if(verf == AGENDA_OK){
        printf("Contacto adicionado com sucesso!\n");
    } else if(verf == AGENDA_REPETIDO){
        printf("Erro! o contacto já existe\n");
    } else if (verf == AGENDA_SEM_MEMORIA){
        printf("Erro ao adicionar contacto\n");
    } else if(verf == AGENDA_INVALIDO){
        printf("Erro! argumento invalido\n");
    }
    
    agenda_listar(a); //Listar contactos
    printf("\n");

    printf("\n==Inserir um duplicado==\n");
    verf = agenda_inserir(a, "Avelino", "940586012", "avelinojoao21@gmail.com"); 
     if(verf == AGENDA_OK){
        printf("Contacto adicionado com sucesso!\n");
    } else if(verf == AGENDA_REPETIDO){
        printf("Erro! o contacto já existe\n");
    } else if (verf == AGENDA_SEM_MEMORIA){
        printf("Erro ao adicionar contacto\n");
    } else if(verf == AGENDA_INVALIDO){
        printf("Erro! argumento invalido\n");
    }

    agenda_listar(a); //Listar contactos
    printf("\n");

    verf = agenda_inserir(a, "Bernardo", "972601123", "bernardoeng01@gmail.com"); 
    if(verf == AGENDA_OK){
        printf("Contacto adicionado com sucesso!\n");
    } else if(verf == AGENDA_REPETIDO){
        printf("Erro! o contacto já existe\n");
    } else if (verf == AGENDA_SEM_MEMORIA){
        printf("Erro ao adicionar contacto\n");
    } else if(verf == AGENDA_INVALIDO){
        printf("Erro! argumento invalido\n");
    }

    agenda_listar(a); //Listar contactos
    printf("\n");

    //Todas as formas de inserção apresentaram resultados positivos, pode testar compilando e executando
    
    printf("\n==Pesquisar contacto existente==\n");
    const Contacto *c = agenda_pesquisar(a, "Avelino");
    if (c != NULL) {
        printf("Encontrado: %s\n", c->nome);
    } else {
        printf("Não encontrado.\n");
    }

    printf("\n");

    printf("\n==Pesquisar contacto não existente==\n");
    const Contacto *cont = agenda_pesquisar(a, "Jorge");
    if (cont != NULL) {
        printf("Encontrado: %s\n", cont->nome);
    } else {
        printf("Não encontrado.\n");
    }

    printf("\n");

    //remover contacto
    printf("\n==Remover o primeiro==\n");
    if (agenda_remover(a, "Antonio") == AGENDA_OK) {
        printf("Removido com sucesso.\n");
    } else {
        printf("Contacto não encontrado.\n");
    }

    agenda_listar(a); //Listar contactos

    printf("\n==Remover o ultimo==\n");
    if (agenda_remover(a, "Tito") == AGENDA_OK) {
        printf("Removido com sucesso.\n");
    } else {
        printf("Contacto não encontrado.\n");
    }

    agenda_listar(a); //Listar contactos

    printf("\n==Remover o do meio==\n");
    if (agenda_remover(a, "Bernardo") == AGENDA_OK) {
        printf("Removido com sucesso.\n");
    } else {
        printf("Contacto não encontrado.\n");
    }

    agenda_listar(a); //Listar contactos
        //Apagar ou libertar agenda
    agenda_libertar(&a);

    agenda_listar(a); //Listar contactos

}