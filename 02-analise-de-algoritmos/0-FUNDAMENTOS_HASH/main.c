#include <stdio.h>
#include "fundamentosHash.h"

int main(){
    int tabela[TABLE_SIZE];

    for (int i = 0; i < TABLE_SIZE; i++){ // Inicializando a tabela com -1 (posições vazias)
        tabela[i] = -1;
    }

    inserir(tabela, 23);
    inserir(tabela, 15);
    inserir(tabela, 42);
    inserir(tabela, 8);

    printf("\n=== TABELA HASH ===\n");
    imprimir_tabela(tabela);

    // Buscando uma chave existente
    int chave = 23;
    int resultado = buscar(tabela, chave);

    if (resultado != -1) {
        printf("\nChave %d encontrada no indice %d.\n",
               chave, resultado);
    } else {
        printf("\nChave %d nao encontrada.\n", chave);
    }

    // Buscando uma chave inexistente
    chave = 99;
    resultado = buscar(tabela, chave);

    if (resultado != -1) {
        printf("Chave %d encontrada no indice %d.\n",
               chave, resultado);
    } else {
        printf("Chave %d nao encontrada.\n", chave);
    }

    // Comparando os dois métodos de hash
    printf("\n=== COMPARACAO DOS METODOS ===\n");

    chave = 23;

    printf("Chave: %d\n", chave);
    printf("Hash por divisao: %d\n",
           hash_divisao(chave));
    printf("Hash por multiplicacao: %d\n",
           hash_multiplicacao(chave));
    
    printf("\n");
    
    return 0;
}