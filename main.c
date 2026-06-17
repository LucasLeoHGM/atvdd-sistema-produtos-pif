#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *produto, float percentual) {
    produto->preco -= produto->preco * (percentual / 100.0f);
}

void imprimir_produtos(Produto *ptr, int quantidade) {
    printf("\n=== LISTA DE PRODUTOS ===\n");

    for (int i = 0; i < quantidade; i++) {
        printf("Produto %d\n", i + 1);
        printf("ID: %d\n", (ptr + i)->id);
        printf("Preco: R$ %.2f\n\n", (ptr + i)->preco);
    }
}

int main() {
    int quantidade;

    printf("Quantos produtos deseja cadastrar? ");
    scanf("%d", &quantidade);

    Produto *estoque = (Produto *)malloc(quantidade * sizeof(Produto));

    if (estoque == NULL) {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    for (int i = 0; i < quantidade; i++) {
        printf("\nProduto %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &((estoque + i)->id));

        printf("Preco: ");
        scanf("%f", &((estoque + i)->preco));
    }

    float desconto;

    printf("\nDigite o percentual de desconto: ");
    scanf("%f", &desconto);

    for (int i = 0; i < quantidade; i++) {
        aplicar_desconto((estoque + i), desconto);
    }

    imprimir_produtos(estoque, quantidade);

    free(estoque);

    printf("Pressione Enter para sair...");
    getchar();
    getchar(); 

    return 0;
}