<div align="center">

# 📚 Estrutura de Dados e Análise de Algoritmos em <img src="https://skillicons.dev/icons?i=c" />

**Minha jornada de aprendizado em Estrutura de Dados Lineares e Análise de Algoritmos com a linguagem C**

[![GitHub](https://img.shields.io/badge/GitHub-Amanda--Aziz-181717?style=flat-square&logo=github)](https://github.com/Amanda-Aziz)
[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg?style=flat-square)](https://opensource.org/licenses/MIT)
[![Made with C](https://img.shields.io/badge/Made%20with-C-blue?style=flat-square&logo=c)](https://en.wikipedia.org/wiki/C_(programming_language))

</div>

---

## 📚 Sobre a Disciplina

O conteúdo abrange os principais conceitos de organização, armazenamento, manipulação de dados na memória e análise de eficiência de algoritmos utilizando a linguagem **C**.

- **Estrutura de Dados Lineares:** trabalha conceitos como **ponteiros, alocação dinâmica de memória, structs e Tipos Abstratos de Dados (TADs)**, além da implementação de **pilhas (estática e dinâmica), filas (estática circular e dinâmica) e listas (unicamente e duplamente encadeadas)**.
- **Análise de Algoritmos:** aprofunda o estudo de **Tabelas Hash** (métodos de cálculo de hash, hashing de strings e tratamento de colisões por endereçamento aberto e encadeamento separado) e **análise de complexidade**.

---

## 📖 Sobre o Repositório

Este repositório documenta minha jornada de aprendizado em **Estrutura de Dados Lineares** e **Análise de Algoritmos** utilizando a linguagem **C**. Aqui você encontrará implementações, exercícios resolvidos e anotações teóricas.

O projeto está organizado em dois diretórios principais (`01-estrutura-de-dados` e `02-analise-de-algoritmos`). Vários módulos contam também com arquivos Markdown (`sobre_*.md` e `arqv_leitura.md`) com explicações detalhadas da lógica e dos conceitos por trás do código.

---

## 🗂️ Estrutura do Repositório

```
estrutura-de-dados-lineares/
├── 01-estrutura-de-dados/
│   ├── 0-TAD/
│   │   ├── 1. Sobre o TAD/
│   │   │   ├── arquivo_de_leitura.md
│   │   │   ├── sobre_ponto.md
│   │   │   └── sobre_quadrado.md
│   │   ├── PONTO/
│   │   │   ├── main_ponto.c
│   │   │   ├── ponto.c
│   │   │   └── ponto.h
│   │   └── QUADRADO/
│   │       ├── main_quadrado.c
│   │       ├── main_vetor.c
│   │       ├── quadrado.c
│   │       └── quadrado.h
│   ├── 1-PILHA/
│   │   ├── 1.1-estatica/
│   │   │   ├── main.c
│   │   │   ├── pilha.c
│   │   │   ├── pilha.h
│   │   │   └── sobre_pilha_est.md
│   │   └── 1.2-dinamica/
│   │       ├── main.c
│   │       ├── pilha.c
│   │       ├── pilha.h
│   │       └── sobre_pilha_din.md
│   ├── 2-FILA/
│   │   ├── 2.1-estatica/
│   │   │   ├── fila.c
│   │   │   ├── fila.h
│   │   │   ├── main.c
│   │   │   └── sobre_fila_est.md
│   │   └── 2.2-dinamica/
│   │       ├── fila.c
│   │       ├── fila.h
│   │       ├── main.c
│   │       └── sobre_fila_din.md
│   ├── 3-LISTA-UNICAMENTE-ENCADEADA/
│   │   ├── lista_uni_enc.h
│   │   ├── lista_uni_enc.c
│   │   ├── main.c
│   │   └── sobre_lista_encadeada.md
│   ├── 4-LISTA-DUPLAMENTE-ENCADEADA/
│   │   ├── lista_dupl_enc.h
│   │   ├── lista_dupl_enc.c
│   │   ├── main.c
│   │   └── sobre_lista_dupl_encadeada.md
│   └── exercicios-resolvidos/
│       ├── 1-tad/
│       │   └── TAD_exercicios.md
│       ├── 2-pilha/
│       │   └── Pilha_exercicios.md
│       ├── 3-fila/
│       │   └── Fila_exercicios.md
│       ├── 4-lista/
│       └── 5-tabelas-hash/
└── 02-analise-de-algoritmos/
    ├── 0-FUNDAMENTOS_HASH/
    │   ├── arqv_leitura.md
    │   ├── fundamentosHash.c
    │   ├── fundamentosHash.h
    │   └── main.c
    ├── 1-TRATAMENTO-STRING/
    │   ├── arqv_leitura.md
    │   ├── main.c
    │   ├── tratamentoString.c
    │   └── tratamentoString.h
    ├── 2-HASH_ABERTO/
    │   ├── hash_aberto.c
    │   ├── hash_aberto.h
    │   └── main.c
    ├── 3-HASH_SEPARADO/
    │   ├── hash_separado.c
    │   ├── hash_separado.h
    │   └── main.c
    └── 4-COMPLEXIDADE/
        └── sobre_complexidade.md
```

---

## 📂 Conteúdo do Repositório

### `01-estrutura-de-dados/`

| Pasta | Descrição | Status |
| :--- | :--- | :---: |
| `0-TAD/PONTO/` | Tipo Abstrato de Dados (TAD) — Ponto no plano cartesiano | ✅ |
| `0-TAD/QUADRADO/` | Tipo Abstrato de Dados (TAD) — Quadrado composto por Pontos | ✅ |
| `0-TAD/1. Sobre o TAD/` | Anotações e explicações conceituais sobre TADs | ✅ |
| `1-PILHA/1.1-estatica/` | Implementação de Pilha (Stack) com vetor estático | ✅ |
| `1-PILHA/1.2-dinamica/` | Implementação de Pilha (Stack) com nós encadeados | ✅ |
| `2-FILA/2.1-estatica/` | Implementação de Fila (Queue) circular com vetor estático | ✅ |
| `2-FILA/2.2-dinamica/` | Implementação de Fila (Queue) com nós encadeados | ✅ |
| `3-LISTA-UNICAMENTE-ENCADEADA/` | Implementação de Lista Unicamente Encadeada de inteiros | ✅ |
| `4-LISTA-DUPLAMENTE-ENCADEADA/` | Implementação de Lista Duplamente Encadeada de inteiros | ✅ |
| `exercicios-resolvidos/1-tad/` | Exercícios resolvidos de TAD | ✅ |
| `exercicios-resolvidos/2-pilha/` | Exercícios resolvidos de Pilha | ✅ |
| `exercicios-resolvidos/3-fila/` | Exercícios resolvidos de Fila | ✅ |
| `exercicios-resolvidos/4-lista/` | Exercícios resolvidos de Lista | 📝 |
| `exercicios-resolvidos/5-tabelas-hash/` | Exercícios resolvidos de Tabelas Hash | 📝 |

### `02-analise-de-algoritmos/`

| Pasta | Descrição | Status |
| :--- | :--- | :---: |
| `0-FUNDAMENTOS_HASH/` | Fundamentos de Tabela Hash (métodos da divisão e da multiplicação) e guia teórico | ✅ |
| `1-TRATAMENTO-STRING/` | Função hash para strings (`31 * valor + c`), inserção e busca em tabela hash | 🚧 |
| `2-HASH_ABERTO/` | Tratamento de colisões em endereçamento aberto: sondagem linear, quadrática e duplo hashing | ✅ |
| `3-HASH_SEPARADO/` | Tabela Hash com encadeamento separado | 📝 |
| `4-COMPLEXIDADE/` | Anotações sobre análise de complexidade de algoritmos | 📝 |

> **Status:** ✅ = Concluído | 🚧 = Em andamento | 📝 = Planejado

---

<div align="center">

### 🛠️ Tecnologias Utilizadas

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![GCC](https://img.shields.io/badge/GCC-00599C?style=for-the-badge&logo=gnu&logoColor=white)
![VS Code](https://img.shields.io/badge/VS%20Code-007ACC?style=for-the-badge&logo=visual-studio-code&logoColor=white)
![Git](https://img.shields.io/badge/Git-F05032?style=for-the-badge&logo=git&logoColor=white)

</div>

---

## ▶️ Como Executar

### Pré-requisitos

- Compilador C (GCC recomendado)
- Git (opcional, para clonar o repositório)

### Passo a passo

```bash
# 1. Clone o repositório
git clone https://github.com/Amanda-Aziz/estrutura-de-dados-lineares.git

# 2. Entre na pasta desejada (exemplo: Pilha Estática)
cd estrutura-de-dados-lineares/01-estrutura-de-dados/1-PILHA/1.1-estatica

# 3. Compile o código
gcc main.c pilha.c -o programa

# 4. Execute
# Linux/Mac:
./programa
# Windows:
programa.exe
```

> 💡 Cada módulo segue esse mesmo padrão: compile o arquivo `main` junto com o(s) arquivo(s) `.c` correspondentes (ex: `gcc main.c fila.c -o programa`, `gcc main_quadrado.c quadrado.c ../PONTO/ponto.c -o programa`, `gcc main.c hash_aberto.c -o programa`).

---

## 📝 Conceitos Estudados

- 🎯 **TAD (Tipo Abstrato de Dados)** e encapsulamento com structs opacas
- 📦 **Pilha (Stack)** estática e dinâmica — LIFO
- 🔄 **Fila (Queue)** estática circular e dinâmica — FIFO
- 🔗 **Listas Encadeadas** — unicamente encadeada e duplamente encadeada
- #️⃣ **Tabelas Hash** — método da divisão, método da multiplicação e hashing de strings
- 💥 **Tratamento de Colisões** — endereçamento aberto (sondagem linear, quadrática e duplo hashing) e encadeamento separado
- ⏱️ **Análise de Complexidade** — eficiência de operações e notação assintótica

---

<div align="center">

Feito por [Amanda-Aziz](https://github.com/Amanda-Aziz) | **Estrutura de Dados Lineares** & **Análise de Algoritmos**

</div>
