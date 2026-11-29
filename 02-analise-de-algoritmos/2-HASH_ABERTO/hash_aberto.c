#include "hash_aberto.h"

int sondagemLinear(int posicao, int i) {
    return (posicao + i) % TABLE_SIZE; // Retorna a próxima posição na sondagem linear
}

int sondagemQuadratica(int posicao, int i) {
    return (posicao + 2 * i + 5 * i * i) % TABLE_SIZE; // Retorna a próxima posição na sondagem quadrática
}

int duploHashing(int posicao, int i, int chave) {
    int H2 = 1 + (chave % (TABLE_SIZE - 1));
    return (posicao + i * H2) % TABLE_SIZE;
}