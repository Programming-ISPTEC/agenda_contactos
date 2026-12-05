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

#ifndef AGENDA_H
#define AGENDA_H

#define TAM_NOME 100
#define TAM_TELEFONE 20
#define TAM_EMAIL 50

/* Códigos de retorno */
#define AGENDA_OK 0
#define AGENDA_REPETIDO -1 /* já existe contacto com esse nome */
#define AGENDA_NAO_ENCONTRADO -2
#define AGENDA_SEM_MEMORIA -3
#define AGENDA_INVALIDO -4 /* argumento NULL ou nome vazio */

typedef struct
{
    char nome[TAM_NOME];
    char telefone[TAM_TELEFONE];
    char email[TAM_EMAIL];
} Contacto;

typedef struct agenda *Agenda;

/* Cria uma agenda vazia. Devolve NULL se não houver memória. */
Agenda agenda_criar(void);

/* Insere mantendo a ordem por nome. Recusa nomes repetidos. */
int agenda_inserir(Agenda a, char *nome, char *telefone, char *email);

/* Devolve ponteiro (só de leitura) para o contacto, ou NULL. */
const Contacto *agenda_pesquisar(Agenda a, char *nome);

/* Remove o contacto com esse nome e liberta o nó. */
int agenda_remover(Agenda a, char *nome);

/* Imprime todos os contactos, por ordem alfabética. */
void agenda_listar(Agenda a);

/* Número de contactos. */
int agenda_tamanho(Agenda a);

/* Liberta TODOS os nós e a própria agenda; põe *a a NULL. */
void agenda_libertar(Agenda *a);

#endif