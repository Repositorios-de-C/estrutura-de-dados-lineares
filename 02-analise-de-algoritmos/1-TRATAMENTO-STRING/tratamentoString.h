#ifndef TRATAMENTO_STRING_H  //ifndef para evitar múltiplas inclusões do arquivo de cabeçalho
#define TRATAMENTO_STRING_H
#define TABLE_SIZE 10

int tratar_string(char string[]);
void inserir(int tabela[], char string[]);
int buscar(int tabela[], char string[]);
void imprimir_tabela(int tabela[]);

#endif // fim da condição iniciada anteriormente, fecha o ifnef