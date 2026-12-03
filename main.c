#include <stdio.h>
#include <string.h>
#include "agenda.h"
#include "utils.h"



void ler_linha(char *texto, char *variavel, int tamanho_variavel) {
    printf("%s", texto);
    if (!fgets(variavel, tamanho_variavel, stdin)) {
        variavel[0] = '\0';
        return;
    }
    variavel[strcspn(variavel, "\n")] = '\0';
}


int main(){
    
    int op;
    Agenda a = NULL;
    char nome[100], email[50], numero[20];

    do{
        
        printf("\n===Escolha uma operação para uma operação que deseje fazer===\n");
        printf("1 - Criar Agenda\n");
        printf("2 - Adicionar contacto\n");
        printf("3 - Pesquisar contacto (Por nome)\n");
        printf("4 - Listar contactos\n");
        printf("5 - Remover contacto (Por nome)\n");
        printf("6 - Apagar agenda\n");

        printf("\nDigite zero(0) para sair\n");
        printf("Digite o numero de acordo a operação que deseja: ");
        scanf("%d",&op);


        switch (op){
        case 1:

             if (a) {
                printf("Já existe uma agenda. Apague primeiro.\n");
                break;
            }
            a = agenda_criar();

            if(a){
               printf("Agenda criada!");
            }
            else printf("Erro ao criar agenda!");

            break;
    
        case 2:

            ler_linha("\nDigite o nome: ",nome,sizeof nome);
            fgets("%s",nome);
            ler_linha("\nDigite o email: ",email,sizeof email);
            fgets("%s",email);
            ler_linha("\nDigite o numero de telefone: ",numero, sizeof numero);
            fgets("%s",numero);
            
            if(a){
                a = agenda_inserir( a, nome, numero, email);
            }
            else printf("Não existe uma agenda!");

            break;
        
        case 3:

            if(a){ 
                printf("\nDigite o nome do contacto que procura: ");
                scanf("%s",nome);
                
                Contacto *c = agenda_pesquisar(a, nome);

                if(c){
                    printf("Encontrado: %s\n", c->nome);
                } else {
                    printf("Esse contacto não existe");
                }
            } 
            else printf("Não existe uma agenda!");

            break;
        
        case 4: 

            if(a){
                agenda_listar(a);
            }
            else printf("Não existe uma agenda!");

            break;

        case 5:
            
            if(a){
                printf("\nDigite o nome do contacto que deseja remover: ");
                scanf("%s",nome);

                a = agenda_remover(a, nome);
            }
            else printf("\nNão existe uma agenda!");

            break;

        case 6:
            
            if (a) {
                agenda_libertar(a);
                a = NULL;
            }
            break;
        
        default:
            printf("Escolha uma opção válida existente no menu\n");
            break;
        }
    } while(op != 0);

    return 0;
}