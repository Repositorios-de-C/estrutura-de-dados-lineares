#define MAX 4
typedef struct pilha* Pilha;

Pilha criar();
int empilhar(Pilha p, int valor); //Push
int acessar_topo(Pilha p); //Peek/Top
int desempilhar(Pilha p); //Pop
void destruir(Pilha p);  //Destroy