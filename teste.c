#include <stdio.h>
#include <string.h>
#include "agenda.h"

static int falhas = 0;
#define VERIFICA(cond, desc) do { \
        if (cond) printf("  [OK]    %s\n", desc); \
        else { printf("  [FALHA] %s\n", desc); falhas++;} } while (0)

int main(void)
{
    Agenda a = agenda_criar();
    VERIFICA(a != NULL, "criar agenda");
    VERIFICA(agenda_tamanho(a) == 0, "agenda nova está vazia");

    printf("\n-- Inserção ordenada --\n");
    VERIFICA(agenda_inserir(a, "Maria", "923111111", "maria@mail.com") == AGENDA_OK, "inserir Maria (lista vazia)");
    VERIFICA(agenda_inserir(a, "Carlos", "923222222", "carlos@mail.com") == AGENDA_OK, "inserir Carlos (antes -> cabeça)");
    VERIFICA(agenda_inserir(a, "Zeca", "923333333", "zeca@mail.com") == AGENDA_OK, "inserir Zeca (fim)");
    VERIFICA(agenda_inserir(a, "Joana", "923444444", "joana@mail.com") == AGENDA_OK, "inserir Joana (meio)");
    VERIFICA(agenda_tamanho(a) == 4, "tamanho = 4");
    agenda_listar(a);

    printf("\n-- Nomes repetidos --\n");
    VERIFICA(agenda_inserir(a, "Maria", "999", "x") == AGENDA_REPETIDO, "recusa Maria repetida");
    VERIFICA(agenda_inserir(a, "maria", "999", "x") == AGENDA_REPETIDO, "recusa 'maria' (maiúsc./minúsc.)");
    VERIFICA(agenda_tamanho(a) == 4, "tamanho continua 4");

    printf("\n-- Argumentos inválidos --\n");
    VERIFICA(agenda_inserir(a, "", "1", "2") == AGENDA_INVALIDO, "recusa nome vazio");
    VERIFICA(agenda_inserir(NULL, "A", "1", "2") == AGENDA_INVALIDO, "recusa agenda NULL");

    printf("\n-- Pesquisa --\n");
    const Contacto *c = agenda_pesquisar(a, "Joana");
    VERIFICA(c != NULL && strcmp(c->telefone, "923444444") == 0, "encontra Joana e o telefone");
    VERIFICA(agenda_pesquisar(a, "joana") != NULL, "pesquisa ignora maiúsculas");
    VERIFICA(agenda_pesquisar(a, "Inexistente") == NULL, "não encontra nome inexistente");

    printf("\n-- Remoção --\n");
    VERIFICA(agenda_remover(a, "Carlos") == AGENDA_OK, "remover Carlos (cabeça)");
    VERIFICA(agenda_remover(a, "Zeca") == AGENDA_OK, "remover Zeca (fim)");
    VERIFICA(agenda_remover(a, "Joana") == AGENDA_OK, "remover Joana (meio)");
    VERIFICA(agenda_remover(a, "Joana") == AGENDA_NAO_ENCONTRADO, "remover Joana outra vez falha");
    VERIFICA(agenda_tamanho(a) == 1, "tamanho = 1");
    agenda_listar(a);

    VERIFICA(agenda_remover(a, "Maria") == AGENDA_OK, "remover o último (fica vazia)");
    VERIFICA(agenda_tamanho(a) == 0, "agenda vazia outra vez");
    agenda_listar(a);

    printf("\n-- Libertar --\n");
    agenda_inserir(a, "Ana", "1", "a@a");
    agenda_inserir(a, "Bruno", "2", "b@b");
    agenda_libertar(&a);
    VERIFICA(a == NULL, "ponteiro fica NULL após libertar");

    printf("\n%s (%d falha(s))\n", falhas ? "TESTES FALHARAM" : "TODOS OS TESTES PASSARAM", falhas);
    return falhas != 0;
}
