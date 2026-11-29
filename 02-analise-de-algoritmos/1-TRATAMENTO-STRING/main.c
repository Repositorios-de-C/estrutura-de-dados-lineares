#include <stdio.h>
#include "tratamentoString.h"

// opções:
// 1. inserir
// 2. buscar
// 3. imprimir_tabela

int main() {
    int tabela[TABLE_SIZE];
    for (int i = 0; i < TABLE_SIZE; i++){ // Inicializando a tabela com -1 (posições vazias)
        tabela[i] = -1;
    }

    inserir(tabela, "AMANDA");
    inserir(tabela, "PEDRO");
    inserir(tabela, "AMY");
    inserir(tabela, "LUNA");

    printf("\n=== TABELA HASH DE STRINGS ===\n");
    imprimir_tabela(tabela);

    // Buscando uma string existente
    char string[] = "AMANDA";
    int resultado = buscar(tabela, string);

    if (resultado != -1) {
        printf("\nString '%s' encontrada no indice %d.\n", string, resultado);
    } else {
        printf("\nString '%s' nao encontrada.\n", string);
    }

    // Buscando uma string inexistente
    char string2[] = "JOAO";
    resultado = buscar(tabela, string2);

    if (resultado != -1) {
        printf("String '%s' encontrada no indice %d.\n", string2, resultado);
    } else {
        printf("String '%s' nao encontrada.\n", string2);
    }

    // Testando o tratamento de strings
    printf("\n=== HASH DAS STRINGS ===\n");

    printf("Hash de AMANDA: %d\n", tratar_string("AMANDA"));
    printf("Hash de PEDRO: %d\n", tratar_string("PEDRO"));
    printf("Hash de AMY: %d\n", tratar_string("AMY"));
    printf("Hash de LUNA: %d\n", tratar_string("LUNA"));

    printf("\n=== INDICES DAS STRINGS ===\n");

    printf("Indice de AMANDA: %d\n", tratar_string("AMANDA") % TABLE_SIZE);
    printf("Indice de PEDRO: %d\n", tratar_string("PEDRO") % TABLE_SIZE);
    printf("Indice de AMY: %d\n", tratar_string("AMY") % TABLE_SIZE);
    printf("Indice de LUNA: %d\n", tratar_string("LUNA") % TABLE_SIZE);

    return 0;
}