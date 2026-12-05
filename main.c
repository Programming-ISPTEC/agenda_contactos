/*
 * ============================================================
 *  Estrutura de Dados I — 2026/27, 1.º semestre
 *  Docente: Sílvia António
 *
 *  1.º Trabalho Prático — Variante B: Agenda de Contactos
 *  Turma: EINF3_T3          Grupo: 8
 *
 *  Elementos do grupo:
 *    - José Capewa        Nº de matrícula: 20254421
 *    - Tito Capewando     Nº de matrícula: 20250236
 *    - Avelino da Silva   Nº de matrícula: 20253871
 *
 * ============================================================
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "agenda.h"

static void ler_linha(char *texto, char *variavel, int tamanho_variavel)
{
    printf("%s", texto);
    if (!fgets(variavel, tamanho_variavel, stdin))
    {
        variavel[0] = '\0';
        return;
    }
    variavel[strcspn(variavel, "\n")] = '\0';
}

int main()
{

    Agenda a = agenda_criar();
    if (a == NULL)
    {
        fprintf(stderr, "Sem memória.\n");
        return 1;
    }

    char opcao[8], nome[TAM_NOME], tel[TAM_TELEFONE], email[TAM_EMAIL];
    int op;

    do
    {

        printf("\n===== AGENDA DE CONTACTOS (%d) =====\n", agenda_tamanho(a));
        printf("1 - Inserir\n");
        printf("2 - Pesquisar por nome\n");
        printf("3 - Listar contactos\n");
        printf("4 - Remover por nome\n");
        printf("0 - Sair\n");

        ler_linha("Opção: ", opcao, sizeof(opcao));
        op = atoi(opcao);

        switch (op)
        {
        case 1:
            ler_linha("Nome: ", nome, sizeof(nome));
            ler_linha("Telefone: ", tel, sizeof(tel));
            ler_linha("Email: ", email, sizeof(email));
            switch (agenda_inserir(a, nome, tel, email))
            {
            case AGENDA_OK:
                printf("Contacto inserido.\n");
                break;
            case AGENDA_REPETIDO:
                printf("Erro: já existe esse nome.\n");
                break;
            case AGENDA_INVALIDO:
                printf("Erro: nome vazio.\n");
                break;
            default:
                printf("Erro ao inserir.\n");
            }
            break;
        case 2:
        {
            ler_linha("Nome a pesquisar: ", nome, sizeof(nome));
            const Contacto *c = agenda_pesquisar(a, nome);
            if (c)
                printf("  %s | %s | %s\n", c->nome, c->telefone, c->email);
            else
                printf("Contacto não encontrado.\n");
            break;
        }
        case 3:
            agenda_listar(a);
            break;
        case 4:
            ler_linha("Nome a remover: ", nome, sizeof(nome));
            printf(agenda_remover(a, nome) == AGENDA_OK
                       ? "Contacto removido.\n"
                       : "Contacto não encontrado.\n");
            break;
        case 0:
            break;
        default:
            printf("Opção inválida.\n");
        }
    } while (op != 0);

    agenda_libertar(&a);

    return 0;
}