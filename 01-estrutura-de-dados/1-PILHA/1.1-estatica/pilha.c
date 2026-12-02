#include <stdlib.h>
#include "pilha.h"

typedef struct pilha{
    int dados[MAX];
    int topo;
};

Pilha criar(){
    Pilha p = malloc(sizeof(struct pilha));
    if(p != NULL){
        p->topo = 0; // '->' acessa o campo {topo} da estrutura apontada por p
    }
    return p;
}

int empilhar(Pilha p, int valor){
    if(p->topo < MAX){
        p->dados[p->topo] = valor; //adiciona o valor no topo da pilha
        p->topo++; //topo é incrementado para apontar para a prox posição livre
        return 1;
    }
    return 0;
} 


int acessar_topo(Pilha p){
    if(p->topo == 0){
        return -1;   
    }
    return p->dados[p->topo - 1];
}


int desempilhar(Pilha p){
    if(p->topo == 0){
        return 0;
    }
    p->topo--;
    return 1;
} 


void destruir(Pilha p){
    if(p != NULL){ 
        free(p);
    }
}