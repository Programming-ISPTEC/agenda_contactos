#include <stdio.h>
#include <assert.h>
#include "agenda.h"

int main(void) {
    printf("=== TESTE DA AGENDA ===\n\n");

    // 1. Criar agenda
    Agenda a = agenda_criar();
    assert(a != NULL);
    printf("1. Agenda criada. Tamanho: %d\n", agenda_tamanho(a));

    // 2. Testar Inserções (verificando os códigos de retorno)
    assert(agenda_inserir(a, "Carlos", "911222333", "carlos@email.com") == AGENDA_OK);
    assert(agenda_inserir(a, "Ana",    "922333444", "ana@email.com")    == AGENDA_OK);
    assert(agenda_inserir(a, "Bruno",  "933444555", "bruno@email.com")  == AGENDA_OK);

    // Testar rejeição de nome repetido
    assert(agenda_inserir(a, "Carlos", "000000000", "outro@email.com") == AGENDA_REPETIDO);
    printf("2. Insercoes concluidas com sucesso. Tamanho: %d\n", agenda_tamanho(a));

    // 3. Listar todos (devem aparecer por ordem: Ana -> Bruno -> Carlos)
    printf("\n--- Lista de Contactos ---\n");
    agenda_listar(a);

    // 4. Testar Pesquisa
    const Contacto *c = agenda_pesquisar(a, "Ana");
    assert(c != NULL);
    printf("\n3. Pesquisa por 'Ana': Encontrado -> %s (%s)\n", c->nome, c->numero);
    assert(agenda_pesquisar(a, "Zacarias") == NULL); // Inexistente

    // 5. Testar Remoção
    a = agenda_remover(a, "Bruno");
    assert(agenda_pesquisar(a, "Bruno") == NULL);
    assert(agenda_tamanho(a) == 2);
    printf("4. 'Bruno' removido com sucesso. Restam: %d\n", agenda_tamanho(a));

    // 6. Libertar memória
    agenda_libertar(&a);
    assert(a == NULL);
    printf("5. Memoria libertada com sucesso.\n");

    printf("\n=== TODOS OS TESTES PASSARAM COM SUCESSO! ===\n");
    return 0;
}