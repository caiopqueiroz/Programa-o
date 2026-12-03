# include <stdio.h>
# include <string.h>

int main() {

    typedef struct {

        char tipo[50];
        char endereco[50];
        char bairro[50];
        float valor;
        char situacao[50];
    } imovel;

    int total_imoveis = 1;

    imovel imoveis[total_imoveis];

    for (int contador = 0; contador < total_imoveis; contador++) {

        printf("Imovel %d\n", contador + 1);

        printf("Tipo (loja/apartamento/casa/kitnet): ");
        fgets(imoveis[contador].tipo, 50, stdin);

        printf("Endereco: ");
        fgets(imoveis[contador].endereco, 50, stdin);

        printf("Bairro: ");
        fgets(imoveis[contador].bairro, 50, stdin);

        printf("Valor: ");
        scanf("%f", &imoveis[contador].valor);

        getchar();

        printf("Situacao (aluguel/venda): ");
        fgets(imoveis[contador].situacao, 50, stdin);
    }

    char situacao[50];

    printf("Digite a situacao (aluguel/venda) que busca: ");
    fgets(situacao, 50, stdin);

    int achei = 0;

    for (int contador = 0; contador < total_imoveis; contador++) {

        int tamanho = strlen(imoveis[contador].situacao);

        int letras_iguais = 0;

        for (int letra = 0; letra < tamanho; letra++) {

            if (imoveis[contador].situacao[letra] == situacao[letra]) {

                letras_iguais++;
            }
        }

        if (letras_iguais == tamanho) {

            printf("\nO imovel %d atende ao requisitos\n", contador + 1);

            printf("Tipo: %sEndereco: %sBairro: %sValor: R$%.2f", imoveis[contador].tipo, imoveis[contador].endereco, imoveis[contador].bairro, imoveis[contador].valor);

            achei = 1;
        }
    }

    if (achei == 0) {

        printf("Nenhum imovel atende ao requisito");
    }

    return 0;
}
