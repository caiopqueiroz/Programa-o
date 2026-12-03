# include <stdio.h>

int main() {

    // criar uma estrutura: produto

    typedef struct {

        int codigo;
        char nome[15];
        float preco;
        int quantidade;
    } produto;

    int total = 5;

    produto produtos[total];

    // ler o vetor

    for (int contador = 0; contador < total; contador++) {

        printf("Produto %d\n", contador + 1);

        printf("Codigo: ");
        scanf("%d", &produtos[contador].codigo);

        getchar();

        printf("Nome: ");
        fgets(produtos[contador].nome, 15, stdin);

        printf("Preco: R$");
        scanf("%f", &produtos[contador].preco);

        printf("Quantidade: ");
        scanf("%d", &produtos[contador].quantidade);
    }

    // ler um pedido - composto por um código de produto e uma quantidade

    // verificar entre os produtos se esse pedido é possível

    // caso for - atualizar o estoque

    // caso não for - exibir mensagem de erro

    // repetir isso até que o código 0 seja digitado

    while (1) {

        typedef struct {

            int codigo;
            int quantidade;
        } pedido;

        pedido p1;

        printf("\nNOVO PEDIDO:\n");

        printf("Digite o codigo do produto: ");
        scanf("%d", &p1.codigo);

        if (p1.codigo == 0) {

            break;
        }

        printf("Quantidade: ");
        scanf("%d", &p1.quantidade);

        int achei = 0;

        int estoque = 0;

        for (int contador = 0; contador < total; contador++) {

            if (produtos[contador].codigo == p1.codigo) {

                //printf("Achei seu produto");

                achei = 1;

                if (produtos[contador].quantidade >= p1.quantidade) {

                    estoque = 1;

                    produtos[contador].quantidade -= p1.quantidade;

                    //printf("Quantidade restante: %d", produtos[contador].quantidade);
                } else {

                    printf("ERRO | ESTOQUE INSUFICIENTE");
                }
            }
        }

        if (achei == 0) {

            printf("ERRO | PRODUTO INEXISTENTE");
        } else if (estoque) {

            printf("COMPRA REALIZADA");
        }
    }

    return 0;

}
