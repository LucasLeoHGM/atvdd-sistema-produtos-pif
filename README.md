# Atividade – Ponteiros, Structs e Alocação Dinâmica em C

## Disciplina

Programação Imperativa Funcional (PIF)

## Objetivo

Esta atividade tem como objetivo praticar conceitos fundamentais da linguagem C relacionados à manipulação de memória, incluindo:

* Ponteiros
* Passagem por referência
* Structs
* Aritmética de ponteiros
* Alocação dinâmica de memória com `malloc`
* Liberação de memória com `free`

## Descrição da Solução

O programa implementa um sistema simples de cadastro de produtos.

Cada produto é representado pela estrutura `Produto`, contendo:

* `id`: identificador do produto
* `preco`: preço do produto

O usuário informa a quantidade de produtos que deseja cadastrar. Em seguida, o programa:

1. Aloca memória dinamicamente para armazenar os produtos.
2. Solicita os dados de cada produto.
3. Recebe um percentual de desconto.
4. Aplica o desconto em todos os produtos utilizando uma função que recebe ponteiros.
5. Exibe os produtos atualizados utilizando aritmética de ponteiros.
6. Libera a memória alocada antes de encerrar a execução.

## Estrutura Utilizada

```c
typedef struct {
    int id;
    float preco;
} Produto;
```

## Funções Implementadas

### aplicar_desconto

Recebe um ponteiro para um produto e um percentual de desconto.

```c
void aplicar_desconto(Produto *produto, float percentual);
```

Responsável por modificar diretamente o preço armazenado na memória.

### imprimir_produtos

Recebe um ponteiro para o início do vetor de produtos e a quantidade de elementos.

```c
void imprimir_produtos(Produto *ptr, int quantidade);
```

Os dados são percorridos utilizando aritmética de ponteiros, sem o uso da sintaxe tradicional de índices.

## Conceitos Aplicados

### Ponteiros

Utilizados para acessar e modificar diretamente os dados armazenados na memória.

Exemplo:

```c
Produto *produto;
```

### Operador Seta

Utilizado para acessar membros de uma estrutura através de um ponteiro.

Exemplo:

```c
produto->preco
```

### Aritmética de Ponteiros

Utilizada para percorrer o vetor de produtos.

Exemplo:

```c
(ptr + i)->preco
```

### Alocação Dinâmica

A memória é reservada em tempo de execução utilizando:

```c
malloc(quantidade * sizeof(Produto))
```

### Liberação de Memória

Ao final da execução, a memória é liberada utilizando:

```c
free(estoque);
```

## Exemplo de Execução

```text
Quantos produtos deseja cadastrar? 2

Produto 1
ID: 1
Preco: 100

Produto 2
ID: 2
Preco: 50

Digite o percentual de desconto: 10

=== LISTA DE PRODUTOS ===
Produto 1
ID: 1
Preco: R$ 90.00

Produto 2
ID: 2
Preco: R$ 45.00
```

## Compilação

Utilizando GCC:

```bash
gcc main.c -o atividade
```

## Execução

Linux/macOS:

```bash
./atividade
```

Windows:

```cmd
atividade.exe
```
