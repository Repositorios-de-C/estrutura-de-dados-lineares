#include <stdio.h>
#include "fila.h"

int main() {
    Fila f = criar();

    enfileirar(f, 10);
    enfileirar(f, 20);
    enfileirar(f, 30);
    enfileirar(f, 40);

    printf("Fila atual: ");
    imprimir_fila(f); // [10] [20] [30] [40]
    printf("Início da fila: %d\n", acessar_inicio(f)); // 10

    desenfileirar(f); // Remove 10
    desenfileirar(f); // Remove 20

    enfileirar(f, 50);
    enfileirar(f, 60);

    printf("Fila após remoções e novas inserções: ");
    imprimir_fila(f); // [30] [40] [50] [60]
    printf("Novo início da fila: %d\n", acessar_inicio(f)); // 30

    destruir(f);
    return 0;
}