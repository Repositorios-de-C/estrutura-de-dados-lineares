#include <stdio.h>
#include "hash_aberto.h"

int main(){
    int posicao = 3;
    int chave = 23;
    printf("\n=== TESTE DE TRATAMENTO DE COLISOES ===\n");
    printf("\nPosicao inicial: %d\n", posicao);
    printf("Chave: %d\n", chave);


    printf("\n=== SONDAGEM LINEAR ===\n");
    for (int i = 1; i <= 5; i++) {
        int novaPosicao = sondagemLinear(posicao, i);
        printf("Tentativa %d: indice %d\n", i, novaPosicao);
    }

    printf("\n=== SONDAGEM QUADRATICA ===\n");
    for (int i = 1; i <= 5; i++) {
        int novaPosicao = sondagemQuadratica(posicao, i);
        printf("Tentativa %d: indice %d\n", i, novaPosicao);
    }

    printf("\n=== DUPLO HASHING ===\n");
    for (int i = 1; i <= 5; i++) {
        int novaPosicao = duploHashing(posicao, i, chave);
        printf("Tentativa %d: indice %d\n", i, novaPosicao);
    }

    return 0;
}