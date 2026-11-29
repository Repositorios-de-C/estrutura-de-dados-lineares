#include <stdio.h>
#include <string.h>
#include "tratamentoString.h"

// unsigned int é usado para garantir que o valor do hash seja sempre positivo, evitando problemas com índices negativos na tabela hash.

int tratar_string(char *string){
    unsigned int valor = 1; // valor inicial(semente) da função hash
    size_t tam = strlen(string);
    for (size_t i = 0; i < tam; i++){ //for para percorrer cada caractere da string
        //fórmula usada para calcular o valor do hash da string
        valor = 31 * valor + (unsigned char)string[i]; //31 é um número primo comumente usado em funções de hash para strings
    }
    return (int)(valor & 0x7FFFFFFF); // garante valor não negativo para evitar índice negativo na tabela
}

void inserir(int tabela[], char *string){
    int hash = tratar_string(string); //hash aqui é o valor retornado pela função tratar_string
    int posicao = hash % TABLE_SIZE; // aqui é calculada a posição na tabela usando o operador módulo
    tabela[posicao] = hash; //aqui é armazenado o valor do hash na posição calculada da tabela
}

int buscar(int tabela[], char *string){
    int hash = tratar_string(string);
    int posicao = hash % TABLE_SIZE;
    if (tabela[posicao] == hash) {
        return posicao;
    } else {
        return -1;
    }
}

void imprimir_tabela(int tabela[]) {
    for (int i = 0; i < TABLE_SIZE; i++){
        printf("Indice %d: %d\n", i, tabela[i]);
    }
}