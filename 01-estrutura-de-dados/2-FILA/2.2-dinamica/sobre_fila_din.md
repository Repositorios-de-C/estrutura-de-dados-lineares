# Fila Dinâmica em C (TAD)

Implementação de uma **Fila Dinâmica** utilizando Tipo Abstrato de Dados (TAD) com ponteiro opaco e política **FIFO** (*First In, First Out* — o primeiro elemento a entrar é o primeiro a sair).

---

## Explicação das Funções (`fila.c`)

* **`Fila criar()`**: Aloca a estrutura descritora `struct fila` com `malloc` e inicializa os ponteiros `inicio` e `final` como `NULL`, além de `qtd = 0`. Complexidade: $O(1)$.
* **`int enfileirar(Fila f, int valor)`**: Aloca um `novo` nó com `prox = NULL` e o insere ao final da fila. Se a fila estiver vazia (`f->inicio == NULL`), o `novo` nó torna-se simultaneamente `inicio` e `final`; caso contrário, o antigo `f->final->prox` aponta para `novo` e `f->final` é atualizado. Complexidade: $O(1)$.
* **`int desenfileirar(Fila f)`**: Salva `f->inicio` em um ponteiro auxiliar `aux`, avança `f->inicio` para `aux->prox` e libera a memória com `free(aux)`. Caso a fila fique vazia após a remoção (`f->inicio == NULL`), atualiza `f->final = NULL` para evitar ponteiro pendente (*dangling pointer*). Complexidade: $O(1)$.
* **`int acessar_inicio(Fila f)`**: Retorna diretamente o valor armazenado em `f->inicio->dado` sem remover o elemento, ou `0` caso a fila esteja vazia. Complexidade: $O(1)$.
* **`void imprimir_fila(Fila f)`**: Percorre os nós encadeados a partir de `f->inicio` até `NULL` usando um ponteiro auxiliar `atual`, exibindo apenas os elementos válidos na ordem de chegada. Complexidade: $O(n)$.
* **`void destruir(Fila f)`**: Chama `desenfileirar(f)` em laço enquanto `f->inicio != NULL` para liberar todos os nós individualmente e, por fim, executa `free(f)` no descritor. Complexidade: $O(n)$.

---

## Diferenças: Fila Estática Circular vs. Fila Dinâmica

| Aspecto | Fila Estática (Circular) | Fila Dinâmica |
| :--- | :--- | :--- |
| **Armazenamento** | Vetor fixo `int dados[MAX]` | Nós encadeados (`struct no`) alocados sob demanda |
| **Controle de Pontas** | Índices inteiros (`inicio` e `final`) | Ponteiros para nós (`struct no* inicio` e `struct no* final`) |
| **Avanço de Posição** | Aritmética modular: `(indice + 1) % MAX` | Encadeamento direto: `atual = atual->prox` |
| **Capacidade** | Limitada a `MAX` elementos (`f->qtd < MAX`) | Sem limite fixo (cresce conforme a memória disponível) |
| **Condição de Vazia** | `f->qtd == 0` (ou `inicio == final`) | `f->inicio == NULL` (e `f->qtd == 0`) |
| **Impressão (`imprimir_fila`)** | Percorre todo o vetor de `0` a `MAX - 1` (exibe lixo/posições vazias) | Percorre apenas os nós existentes de `inicio` até `NULL` |
| **Liberação de Memória** | Um único `free(f)` em `destruir()` | Um `free` por elemento em `desenfileirar()` + `free(f)` em `destruir()` |

### Principais mudanças lógicas
1. **Fim do operador módulo (`% MAX`)**: Na fila estática, o operador `%` era obrigatório para fazer os índices "darem a volta" no vetor sem estourar o limite. Na dinâmica, cada nó conhece o endereço do próximo (`prox`), eliminando o conceito de vetor circular.
2. **Caso de borda na inserção e remoção**: Na versão dinâmica, é obrigatório tratar o momento em que a fila deixa de ser vazia (no `enfileirar`, atualizando `inicio` e `final` juntos) e o momento em que ela volta a ficar vazia (no `desenfileirar`, zerando `f->final = NULL` quando `f->inicio` vira `NULL`).
3. **Ponteiros nas duas extremidades ($O(1)$)**: Manter o ponteiro `f->final` no descritor garante que o `enfileirar` continue sendo $O(1)$, sem precisar percorrer toda a fila desde o início para achar o último nó.