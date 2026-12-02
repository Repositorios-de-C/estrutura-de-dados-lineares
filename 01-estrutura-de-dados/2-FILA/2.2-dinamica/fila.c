#include <stdlib.h>
#include <stdio.h>
#include "fila.h"

struct no {
    int dado;
    struct no* prox;
};

struct fila {
    struct no* inicio;
    struct no* final;
    int qtd;
};


Fila criar() {
    Fila f = malloc(sizeof(struct fila));
    if (f != NULL) {
        f->inicio = NULL;
        f->final = NULL;
        f->qtd = 0;
    }
    return f;
}


int enfileirar(Fila f, int valor) {
    if (f == NULL) return 0;
    struct no* novo = malloc(sizeof(struct no));
    if (novo == NULL) return 0;

    novo->dado = valor;
    novo->prox = NULL; // Como entra no final, não há ninguém atrás dele

    if (f->inicio == NULL) {
        f->inicio = novo;
    } else {
        f->final->prox = novo;
    }

    f->final = novo;
    f->qtd++;
    return 1;
}


int desenfileirar(Fila f) {
    if (f == NULL || f->inicio == NULL) {
        return 0;
    }

    struct no* aux = f->inicio;
    f->inicio = aux->prox;

    if (f->inicio == NULL) {
        f->final = NULL;
    }

    free(aux);
    f->qtd--;
    return 1;
}


int acessar_inicio(Fila f) {
    if (f == NULL || f->inicio == NULL) {
        return 0; // Mantido retorno 0 do seu padrão original (ou -1 se preferir erro)
    }
    return f->inicio->dado;
}


void imprimir_fila(Fila f) {
    if (f == NULL) return;

    struct no* atual = f->inicio;
    while (atual != NULL) {
        printf("[%d] ", atual->dado);
        atual = atual->prox;
    }
    printf("\n");
}


void destruir(Fila f) {
    if (f != NULL) {
        while (f->inicio != NULL) {
            desenfileirar(f); // Libera nó por nó antes de destruir o descritor
        }
        free(f);
    }
}