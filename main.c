#include <stdio.h>
#include "agenda.h"
#include "utils.h"

int main(){
    
    int op,verf;
    Agenda a = agenda_criar();
    char nome[100], email[50], numero[20];

    do{
        
        printf("\n===Escolha uma operação para uma operação que deseje fazer===\n");
        printf("1 - Adicionar contacto\n");
        printf("2 - Pesquisar contacto (Por nome)\n");
        printf("3 - Listar contactos\n");
        printf("4 - Remover contacto (Por nome)\n");
        printf("0 - Voltar\n");

        printf("Digite o numero de acordo a operação que deseja: ");
        scanf("%d",&op);

        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);

        switch (op){
        case 0:
            break;
        case 1:

            ler_linha("Digite o nome: ",nome, sizeof(nome));
            ler_linha("Digite o email: ",email, sizeof(email));
            ler_linha("Digite o numero de telefone: ",numero, sizeof(numero));
            
            if(a){
                verf = agenda_inserir( a, nome, numero, email);
                r_inserir(verf);
            }
            else printf("Erro! agenda vazia.\n");

            break;
        
        case 2:

            if(a){ 
                ler_linha("\nDigite o nome do contacto que deseja remover: ",nome, sizeof(nome));
                
                const Contacto *c = agenda_pesquisar(a, nome);

                if(c){
                    printf("Encontrado: %s\n", c->nome);
                } else {
                    printf("Esse contacto não existe");
                }
            } 
            else printf("Erro! agenda vazia.\n");

            break;
        
        case 3: 

            if(a){
                agenda_listar(a);
            }
            else printf("Erro! agenda vazia.\n");

            break;

        case 4:

            if(a){
                ler_linha("\nDigite o nome do contacto que deseja remover: ",nome, sizeof(nome));

                verf = agenda_remover(a, nome);
                r_remover(verf);
            }
            else printf("Erro! agenda vazia.\n");

            break;
        
        default:
            printf("Escolha uma opção válida existente no menu\n");
            break;
        }
    } while(op != 0);

    return 0;
}