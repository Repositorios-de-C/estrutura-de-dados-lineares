# Fundamentos de Tabela Hash

## 1. Introdução

Este projeto tem como objetivo estudar e implementar os fundamentos da estrutura de dados **Tabela Hash**, utilizando a linguagem C.

Uma tabela hash é uma estrutura de dados utilizada para armazenar e recuperar informações por meio de uma chave. Ela utiliza uma função hash para transformar uma chave em um índice de um vetor, indicando a posição onde o elemento poderá ser armazenado.

O principal objetivo dessa estrutura é permitir operações de inserção, busca e recuperação de dados de maneira eficiente, evitando a necessidade de percorrer todos os elementos armazenados.

Nesta primeira implementação, são estudados dois métodos de cálculo de hash:

- Método da divisão;
- Método da multiplicação.

Também são implementadas funções para inserção, busca e impressão da tabela.

---

## 2. O que é uma Tabela Hash?

Uma tabela hash é uma estrutura de dados que utiliza um vetor para armazenar elementos e uma função hash para determinar a posição de cada elemento.

Diferentemente de uma lista, em que normalmente precisamos percorrer os elementos até encontrar o valor desejado, uma tabela hash calcula diretamente uma posição a partir da chave.

Por exemplo, considerando uma tabela de tamanho 10 e uma chave igual a 23, utilizando o método da divisão:

\[
h(23)=23\mod 10=3
\]

Isso significa que a chave 23 será armazenada no índice 3 do vetor.

### Representação da tabela

Considerando uma tabela inicialmente vazia e a inserção da chave 23:

| Índice | Valor armazenado |
|---:|---:|
| 0 | Vazio |
| 1 | Vazio |
| 2 | Vazio |
| 3 | 23 |
| 4 | Vazio |
| 5 | Vazio |
| 6 | Vazio |
| 7 | Vazio |
| 8 | Vazio |
| 9 | Vazio |

A função hash determina o índice onde a chave será armazenada.

---

## 3. Função Hash

A função hash é responsável por transformar uma chave em um índice válido da tabela.

Neste projeto, o tamanho da tabela é definido pela constante:

```c
#define TABLE_SIZE 10
```

Assim, a tabela possui 10 posições, numeradas de 0 a 9.

Uma função hash deve produzir índices dentro dos limites da tabela. Para isso, são utilizados diferentes métodos de cálculo, como a divisão e a multiplicação.

---

## 4. Método da Divisão

O método da divisão consiste em dividir a chave pelo tamanho da tabela e utilizar o resto da divisão como índice.

Sua fórmula é:

\[
h(k)=k\mod m
\]

Onde:

- \(k\) representa a chave;
- \(m\) representa o tamanho da tabela;
- \(h(k)\) representa o índice calculado.

### Exemplo

Considerando:

- Chave: 23;
- Tamanho da tabela: 10.

O cálculo é:

\[
h(23)=23\mod 10
\]

\[
h(23)=3
\]

Portanto, a chave 23 será armazenada no índice 3.

### Implementação

```c
int hash_divisao(int chave) {
    return chave % TABLE_SIZE;
}
```

A função recebe uma chave inteira e retorna o resto da divisão dessa chave por `TABLE_SIZE`, determinando o índice da tabela.

---

## 5. Método da Multiplicação

O método da multiplicação utiliza uma constante \(A\), multiplica a chave por essa constante e utiliza a parte fracionária do resultado para calcular o índice.

A fórmula é:

\[
h(k)=\lfloor m \cdot (kA-\lfloor kA\rfloor)\rfloor
\]

Onde:

- \(k\) representa a chave;
- \(m\) representa o tamanho da tabela;
- \(A\) representa uma constante de multiplicação;
- A parte fracionária de \(kA\) é utilizada no cálculo;
- O resultado final representa o índice da tabela.

Neste projeto, é utilizada a constante:

\[
A\approx0{,}6180339887
\]

Esse valor é aproximadamente relacionado à razão áurea.

### Exemplo

Considerando a chave 23:

Primeiro, multiplicamos a chave pela constante:

\[
23\cdot0{,}6180339887\approx14{,}2147817401
\]

Em seguida, retiramos a parte inteira, obtendo a parte fracionária:

\[
14{,}2147817401-14
\]

\[
\approx0{,}2147817401
\]

Depois, multiplicamos essa parte fracionária pelo tamanho da tabela:

\[
10\cdot0{,}2147817401\approx2{,}147817401
\]

Por fim, considerando apenas a parte inteira do resultado, temos:

\[
h(23)=2
\]

Portanto, utilizando o método da multiplicação, a chave 23 seria direcionada ao índice 2.

### Implementação

```c
int hash_multiplicacao(int chave) {
    float A = 0.6180339887;

    float fracionaria = chave * A - (int)(chave * A);

    return (int)(TABLE_SIZE * fracionaria);
}
```

### Explicação do código

- `float A = 0.6180339887;` define a constante utilizada na multiplicação.
- `chave * A` realiza a multiplicação da chave pela constante.
- `(int)(chave * A)` converte o resultado para inteiro, descartando a parte decimal.
- A subtração entre o resultado original e sua parte inteira obtém a parte fracionária.
- `TABLE_SIZE * fracionaria` multiplica a parte fracionária pelo tamanho da tabela.
- O retorno convertido para inteiro fornece o índice calculado.

---

## 6. Inserção de elementos

A operação de inserção é responsável por armazenar uma chave na tabela hash.

O procedimento consiste em:

1. Receber a chave que será inserida;
2. Calcular seu índice utilizando a função hash;
3. Armazenar a chave na posição calculada.

### Implementação

```c
void inserir(int tabela[], int chave) {
    int indice = hash_divisao(chave);
    tabela[indice] = chave;
}
```

### Exemplo

Ao executar:

```c
inserir(tabela, 23);
```

A função calcula:

```c
int indice = hash_divisao(23);
```

Como o método da divisão retorna 3, a operação seguinte equivale a:

```c
tabela[3] = 23;
```

Assim, a chave 23 é armazenada no índice 3.

Nesta implementação inicial, a inserção utiliza o método da divisão.

---

## 7. Busca de elementos

A operação de busca permite verificar se uma determinada chave está armazenada na tabela.

O procedimento consiste em:

1. Receber a chave que será procurada;
2. Calcular seu índice utilizando a função hash;
3. Verificar se o valor armazenado nessa posição é igual à chave procurada;
4. Retornar o índice caso a chave seja encontrada;
5. Retornar um valor indicativo de que a chave não foi encontrada, caso contrário.

### Implementação

```c
int buscar(int tabela[], int chave) {
    int indice = hash_divisao(chave);

    if (tabela[indice] == chave) {
        return indice;
    } else {
        return -1;
    }
}
```

### Exemplo

Considerando que a chave 23 está armazenada no índice 3:

```c
int resultado = buscar(tabela, 23);
```

O cálculo do índice será:

\[
h(23)=23\mod 10=3
\]

A função verifica:

```c
tabela[3] == 23
```

Caso a condição seja verdadeira, retorna 3, indicando que a chave foi encontrada nessa posição.

Caso contrário, retorna -1, indicando que a chave não foi encontrada.

O valor -1 é utilizado porque não representa um índice válido da tabela.

---

## 8. Impressão da tabela

A função de impressão percorre todas as posições da tabela e exibe o índice e o valor armazenado em cada posição.

### Implementação

```c
void imprimir_tabela(int tabela[]) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        printf("Indice %d: %d\n", i, tabela[i]);
    }
}
```

### Explicação

O laço `for` começa no índice 0 e percorre a tabela até o índice 9.

Em cada repetição, a função utiliza:

```c
printf("Indice %d: %d\n", i, tabela[i]);
```

Para exibir:

- O índice atual;
- O valor armazenado naquela posição.

Essa função permite visualizar a distribuição das chaves na tabela hash.

---

## 9. Arquivos do projeto

### `fundamentosHash.h`

O arquivo de cabeçalho contém a definição do tamanho da tabela e as declarações das funções implementadas.

```c
#define TABLE_SIZE 10

int hash_divisao(int chave);
int hash_multiplicacao(int chave);

void inserir(int tabela[], int chave);
int buscar(int tabela[], int chave);
void imprimir_tabela(int tabela[]);
```

O cabeçalho permite que outros arquivos do projeto utilizem as funções implementadas em `fundamentosHash.c`.

### `fundamentosHash.c`

O arquivo de implementação contém o código das funções:

- `hash_divisao()`;
- `hash_multiplicacao()`;
- `inserir()`;
- `buscar()`;
- `imprimir_tabela()`.

Esse arquivo é responsável pela lógica de funcionamento da tabela hash.

---

## 10. Colisões

Uma colisão acontece quando duas ou mais chaves diferentes são direcionadas para o mesmo índice da tabela.

Por exemplo, utilizando o método da divisão e uma tabela de tamanho 10:

\[
h(23)=23\mod10=3
\]

\[
h(33)=33\mod10=3
\]

As duas chaves seriam direcionadas ao índice 3.

Isso gera uma colisão, pois ambas tentam ocupar a mesma posição.

Nesta primeira implementação, ainda não existe um mecanismo de tratamento de colisões. Portanto, se uma nova chave for inserida em um índice que já possui outra chave, o valor anterior será sobrescrito.

O tratamento de colisões será estudado e implementado posteriormente por meio de técnicas como:

- Endereçamento aberto;
- Sondagem linear;
- Sondagem quadrática;
- Hashing duplo;
- Encadeamento separado.

---

## 11. Limitações da implementação atual

Esta implementação representa uma primeira etapa do estudo de tabelas hash e possui algumas limitações:

- A tabela possui tamanho fixo de 10 posições;
- Não existe tratamento de colisões;
- Uma inserção em uma posição já ocupada pode sobrescrever o valor anterior;
- A busca verifica somente o índice calculado pela função hash;
- A tabela precisa ser inicializada antes de ser utilizada;
- O método da multiplicação foi implementado, mas a inserção e a busca utilizam atualmente o método da divisão;
- A busca retorna -1 quando a chave não é encontrada.

Essas limitações serão abordadas nas próximas etapas do estudo.

---

## 12. Complexidade

Considerando a implementação atual, em que o índice é calculado diretamente e não há tratamento de colisões:

| Operação | Complexidade |
|---|---|
| Método da divisão | O(1) |
| Método da multiplicação | O(1) |
| Inserção | O(1) |
| Busca | O(1) |
| Impressão da tabela | O(n) |

A inserção e a busca possuem complexidade constante porque realizam o cálculo do índice e acessam diretamente uma posição do vetor.

A impressão possui complexidade linear porque percorre todas as posições da tabela.