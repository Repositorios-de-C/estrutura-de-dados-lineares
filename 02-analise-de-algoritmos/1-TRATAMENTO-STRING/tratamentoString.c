#include <stdio.h>
#include <string.h>
#include "tratamentoString.h"

int tratar_string(char string[]){
    int i, valor = 1; //valor inicializado com 1 para evitar multiplicação por zero
    int tam = strlen(string);
    for (i = 0; i < tam; i++) { //for para percorrer cada caractere da string
        //fórmula usada para calcular o valor do hash da string
        valor = 31 * valor + (int)string[i]; //31 é um número primo comumente usado em funções de hash para strings
    }
    return valor;
}

void inserir(int tabela[], char string[]){
    int hash = tratar_string(string); //hash aqui é o valor retornado pela função tratar_string
    int posicao = hash % TABLE_SIZE; // aqui é calculada a posição na tabela usando o operador módulo
    tabela[posicao] = hash; //aqui é armazenado o valor do hash na posição calculada da tabela
}

int buscar(int tabela[], char string[]){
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