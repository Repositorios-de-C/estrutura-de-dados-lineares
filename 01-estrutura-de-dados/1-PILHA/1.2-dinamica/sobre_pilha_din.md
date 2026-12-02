## Diferenças: Pilha Estática vs. Pilha Dinâmica

Ambas as implementações seguem o mesmo contrato de **TAD (Tipo Abstrato de Dados)** com ponteiro opaco (`typedef struct pilha* Pilha;`), o que mantém o `main.c` quase idêntico, mas a forma como a memória e os dados são gerenciados internamente muda completamente.

### Resumo Comparativo

| Aspecto | Pilha Estática | Pilha Dinâmica |
| :--- | :--- | :--- |
| **Armazenamento** | Vetor de tamanho fixo (`int dados[MAX]`) | Nós encadeados via ponteiros (`struct no`) |
| **Capacidade** | Limitada pela constante `MAX` | Ilimitada (cresce conforme a memória RAM) |
| **Alocação** | Um único `malloc` na função `criar()` | Um `malloc` para o descritor + um `malloc` por `empilhar()` |
| **Liberação (`free`)** | Apenas `free(p)` na `destruir()` | `free` em cada nó removido (`desempilhar`) e no descritor (`destruir`) |
| **Controle de Topo** | Índice inteiro (`int topo`), iniciando em `0` | Ponteiro para nó (`struct no* topo`), iniciando em `NULL` |
| **Condição de Vazia** | `p->topo == 0` | `p->topo == NULL` |
| **Condição de Cheia** | `p->topo == MAX` | Nunca fica cheia por limite lógico (apenas se `malloc` retornar `NULL`) |

---

### O que muda em cada arquivo?

#### 1. No cabeçalho (`pilha.h`)
* **Remoção do `#define MAX`:** Na versão dinâmica não existe limite máximo predefinido de elementos, então a constante deixa de existir.
* **Assinaturas mantidas:** As funções (`criar`, `empilhar`, `acessar_topo`, `desempilhar`, `destruir`) continuam com os mesmos parâmetros e retornos.

#### 2. Nas estruturas internas (`pilha.c`)
* **Estática:** Usa apenas uma `struct pilha` contendo o vetor `dados[MAX]` e o inteiro `topo` (que indica o próximo índice livre).
* **Dinâmica:** Passa a ter duas estruturas:
  * `struct no`: guarda o valor (`dado`) e o endereço do nó abaixo dele (`prox`).
  * `struct pilha`: atua apenas como descritor, guardando o ponteiro `topo` para o nó mais recente.

#### 3. Na manipulação dos dados (`empilhar` e `desempilhar`)
* **Estática:** Inserir e remover significa apenas escrever no índice `p->topo` e incrementar (`topo++`) ou decrementar (`topo--`) um número inteiro. Os dados antigos continuam no vetor até serem sobrescritos.
* **Dinâmica:** 
  * `empilhar()` aloca um novo nó na memória, aponta `novo->prox` para o antigo `p->topo` e atualiza `p->topo` para o novo nó.
  * `desempilhar()` exige um ponteiro auxiliar (`aux`) para salvar o endereço do topo atual, avançar `p->topo` para `aux->prox` e liberar a memória com `free(aux)`.

#### 4. Na destruição (`destruir`)
* **Estática:** Como toda a pilha está em um único bloco de memória, basta chamar `free(p)`.
* **Dinâmica:** Como cada elemento foi alocado separadamente, `destruir()` precisa percorrer todos os nós restantes (chamando `desempilhar` em laço) antes de executar `free(p)`, evitando vazamento de memória (*memory leak*).