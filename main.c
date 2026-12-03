#include <stdio.h>
#include "implementaçao.h"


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

        printf("Digite o numero de acordo a operação que deseja: ");
        scanf("%d",&op);

        switch (op){
        case 1:
            a = agenda_criar();

            if(a){
               printf("Agenda criada!");
            }
            else printf("Erro ao criar agenda!");

            break;
    
        case 2:

            printf("\nDigite o nome: ");
            scanf("%s",nome)
            printf("\nDigite o email: ");
            scanf("%s",email);
            printf("\nDigite o numero de telefone: ");
            scanf("%s",numero);
            
            if(a){
                a = agenda_inserir( a, nome, numero, email);
            }
            else printf("Não existe uma agenda!");

            break;
        
        case 3:

            if(a){ 
                printf("\nDigite o nome do contacto que procura: ");
                scanf("%s",nome);
                
                a = agenda_pesquisar(a, nome);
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
            else printf("Não existe uma agenda!");

        case 6:
            
            if(*a){
                agenda_libertar(*a);
            }
            else printf("Não existe uma agenda!");

            break;
        
        default:
            printf("Escolha uma opção válida existente no menu");
            break;
        }
    }
    return 0;
}