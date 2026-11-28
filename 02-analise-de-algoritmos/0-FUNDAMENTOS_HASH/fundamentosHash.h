#define TABLE_SIZE 10

int hash_divisao(int chave);
int hash_multiplicacao(int chave);

void inserir(int tabela[], int chave);
int buscar(int tabela[], int chave);
void imprimir_tabela(int tabela[]);