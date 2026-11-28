#include <stdio.h>
#include "fundamentosHash.h"

int hash_divisao(int chave) {
    return chave % TABLE_SIZE; // h(k) = k mod TABLE_SIZE
}

int hash_multiplicacao(int chave){
    float A = 0.6180339887; // constante de multiplicação (aprox a razão áurea)
    float fracionaria = chave * A - (int)(chave * A); // calculo da parte fracionária
    return (int)(TABLE_SIZE * fracionaria); // h(k) = tornar inteiro->(TABLE_SIZE * fracionaria)
}

void inserir(int tabela[], int chave){ //tabela[] é o vetor que representa a tabela hash
    int indice = hash_divisao(chave);
    tabela[indice] = chave;
}

int buscar(int tabela[], int chave){
    int indice = hash_divisao(chave);
    if(tabela[indice] == chave){
        return indice;
    } else {
        return -1; // chave não encontrada
    }
}

void imprimir_tabela(int tabela[]){
    for(int i=0; i< TABLE_SIZE; i++){
        printf("Indice %d: %d\n", i, tabela[i]);
    }
}