# include <stdio.h>

int main() {

    int total = 5;
    int vetor[5] = {3, 5, 4, 2, 7};

    int numero = 4;
    int posicao_numero = NULL;

    for (int contador = 0; contador < total; contador++) {

        if (vetor[contador] == numero) {

            posicao_numero = contador;
            break;
        }
    }

    printf("%d", posicao_numero);

    return 0;
}
