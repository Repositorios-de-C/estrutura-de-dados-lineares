#include <stdio.h>
#include "tratamentoString.h"

// OPÇÕES:
// tratar_string
// inserir
// buscar
// imprimir_tabela

int main() {
    int tabela[TABLE_SIZE];
    for (int i = 0; i < TABLE_SIZE; i++){ // Inicializando a tabela com -1 (posições vazias)
        tabela[i] = -1;
    }

    inserir(tabela, "ANA");
    inserir(tabela, "JOAO");
    inserir(tabela, "MARIA");
    inserir(tabela, "LUCAS");

    printf("\n=== TABELA HASH DE STRINGS ===\n");
    imprimir_tabela(tabela);

    // buscando uma string EXISTENTE
    char string[] = "ANA";
    int resultado = buscar(tabela, string);

    if (resultado != -1) {
        printf("\nString '%s' encontrada no indice %d.\n", string, resultado);
    } else {
        printf("\nString '%s' nao encontrada.\n", string);
    }

    // buscando uma string INEXISTENTE
    char string2[] = "CARLOS";
    resultado = buscar(tabela, string2);

    if (resultado != -1) {
        printf("\nString '%s' encontrada no indice %d.\n", string2, resultado);
    } else {
        printf("\nString '%s' nao encontrada.\n", string2);
    }

    // testando o tratamento de strings
    printf("\n=== HASH DAS STRINGS ===\n");
    printf("Hash de ANA: %d\n", tratar_string("ANA"));
    printf("Hash de JOAO: %d\n", tratar_string("JOAO"));
    printf("Hash de MARIA: %d\n", tratar_string("MARIA"));
    printf("Hash de LUCAS: %d\n", tratar_string("LUCAS"));

    printf("\n=== INDICES DAS STRINGS ===\n");
    printf("Indice de ANA: %d\n", tratar_string("ANA") % TABLE_SIZE);
    printf("Indice de JOAO: %d\n", tratar_string("JOAO") % TABLE_SIZE);
    printf("Indice de MARIA: %d\n", tratar_string("MARIA") % TABLE_SIZE);
    printf("Indice de LUCAS: %d\n", tratar_string("LUCAS") % TABLE_SIZE);

    printf("\n");
    return 0;
}