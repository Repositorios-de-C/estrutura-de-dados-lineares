#include "pilha.h"
#include <stdio.h>

int main() {
    Pilha p = criar();

    empilhar(p, 50);
    empilhar(p, 60);
    empilhar(p, 70);
    empilhar(p, 20);

    printf("\n1º TOPO DA PILHA: %d\n", acessar_topo(p)); // Imprime 20

    desempilhar(p); // Remove 20
    desempilhar(p); // Remove 70

    empilhar(p, 80);
    empilhar(p, 100);
    empilhar(p, 200); // Agora entra normalmente, pois não há limite MAX

    printf("2º TOPO DA PILHA: %d\n", acessar_topo(p)); // Imprime 200

    destruir(p);
    return 0;
}