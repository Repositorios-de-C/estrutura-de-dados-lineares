#include <stdlib.h>
#include "pilha.h"

struct no {
    int dado;
    struct no* prox;
};

struct pilha {
    struct no* topo;
};

Pilha criar() {
    Pilha p = malloc(sizeof(struct pilha));
    if (p != NULL) {
        p->topo = NULL; // Em dinâmica, começa com NULL em vez de 0
    }
    return p;
}

int empilhar(Pilha p, int valor) {
    if (p == NULL) return 0;
    struct no* novo = malloc(sizeof(struct no));
    if (novo == NULL) return 0; // Falha de memória

    novo->dado = valor;
    novo->prox = p->topo; // O novo aponta para o antigo topo
    p->topo = novo;       // O topo passa a ser o novo nó
    return 1;
}

int acessar_topo(Pilha p) {
    if (p == NULL || p->topo == NULL) {
        return -1;
    }
    return p->topo->dado;
}

int desempilhar(Pilha p) {
    if (p == NULL || p->topo == NULL) {
        return 0;
    }
    struct no* aux = p->topo; // Guarda o nó para dar free
    p->topo = aux->prox;      // Atualiza o topo para o próximo
    free(aux);                // Libera o nó removido
    return 1;
}

void destruir(Pilha p) {
    if (p != NULL) {
        while (p->topo != NULL) {
            desempilhar(p); // Libera nó por nó antes do descritor
        }
        free(p);
    }
}