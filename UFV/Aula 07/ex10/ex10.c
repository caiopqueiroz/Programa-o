# include <stdio.h>
# include <string.h>

int main() {

    // código, descrição, estoque mínimo, estoque atual e preço

    typedef struct {

        int codigo;
        char descricao[50];
        int estoque_minimo;
        int estoque_atual;
        float preco;
    } produto;

    int total_produtos = 3;

    produto produtos[total_produtos];

    for (int contador = 0; contador < total_produtos; contador++) {

        printf("CADASTRO PRODUTO %d\n", contador + 1);

        printf("Codigo: ");
        scanf("%d", &produtos[contador].codigo);

        getchar();

        printf("Descricao breve: ");
        fgets(produtos[contador].descricao, 50, stdin);

        printf("Estoque minimo: ");
        scanf("%d", &produtos[contador].estoque_minimo);

        printf("Estoque atual: ");
        scanf("%d", &produtos[contador].estoque_atual);

        printf("Preco: R$");
        scanf("%f", &produtos[contador].preco);
    }

    for (int contador = 0; contador < total_produtos; contador++) {

        if (produtos[contador].estoque_atual < produtos[contador].estoque_minimo) {

            printf("\n%d\n%s%d\n%d\nR$%.2f", produtos[contador].codigo, produtos[contador].descricao, produtos[contador].estoque_minimo, produtos[contador].estoque_atual, produtos[contador].preco);
        }
    }

    return 0;
}
