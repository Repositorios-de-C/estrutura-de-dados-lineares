#include <stdio.h>
#include <stdlib.h>
#include "hash_separado.h"

void inicializar(HashTable *ht) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        ht->tabela[i] = NULL;
    }
}

int funcaoHash(int chave) {
    return ((chave % TABLE_SIZE) + TABLE_SIZE) % TABLE_SIZE;
}

int inserir(HashTable *ht, int chave) {
    if (buscar(ht, chave) != NULL) {
        return 0; // Chave já existe na tabela
    }

    int indice = funcaoHash(chave);
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL) {
        return 0;
    }

    novo->chave = chave;
    novo->proximo = ht->tabela[indice];
    ht->tabela[indice] = novo;
    return 1;
}

No *buscar(HashTable *ht, int chave) {
    int indice = funcaoHash(chave);
    No *atual = ht->tabela[indice];

    while (atual != NULL) {
        if (atual->chave == chave) {
            return atual;
        }
        atual = atual->proximo;
    }

    return NULL;
}

int remover(HashTable *ht, int chave) {
    int indice = funcaoHash(chave);
    No *atual = ht->tabela[indice];
    No *anterior = NULL;

    while (atual != NULL) {
        if (atual->chave == chave) {
            if (anterior == NULL) {
                ht->tabela[indice] = atual->proximo;
            } else {
                anterior->proximo = atual->proximo;
            }
            free(atual);
            return 1;
        }
        anterior = atual;
        atual = atual->proximo;
    }

    return 0;
}

void imprimir(const HashTable *ht) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        printf("[%d]: ", i);
        No *atual = ht->tabela[i];
        while (atual != NULL) {
            printf("%d -> ", atual->chave);
            atual = atual->proximo;
        }
        printf("NULL\n");
    }
}

void liberar(HashTable *ht) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        No *atual = ht->tabela[i];
        while (atual != NULL) {
            No *prox = atual->proximo;
            free(atual);
            atual = prox;
        }
        ht->tabela[i] = NULL;
    }
}
