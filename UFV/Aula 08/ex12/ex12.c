# include <stdio.h>

// matriz 1 -> 0
// matriz 2 -> 1
// matriz 3 -> 3 = 3
// matriz 4 -> 3 + 3 = 6
// matriz 5 -> 3 + 3 + 4 = 10
// matriz 6 -> 3 + 3 + 4 + 5 = 15

int matriz_triangulo_superior(int d, int m[][d]) {

    int total_zeros = 0;

    for (int linha =  0; linha < d; linha++) {

        for (int coluna = 0; coluna < d; coluna++) {

            if (linha > coluna) {

                if (m[linha][coluna] == 0) {

                    total_zeros++;
                }
            }
        }
    }

    int resposta = 1;

    for (int contador = 2; contador < d; contador++) {

        resposta += contador;
    }

    if (resposta == total_zeros) {

        return 1;
    } else {

        return 0;
    }
}

int main() {

    int dimensao;

    printf("Digite a dimensao da matriz: ");
    scanf("%d", &dimensao);

    int matriz[dimensao][dimensao];

    for (int linha = 0; linha < dimensao; linha++) {

        for (int coluna = 0; coluna < dimensao; coluna++) {

            printf("Digite um numero inteiro: ");
            scanf("%d", &matriz[linha][coluna]);
        }
    }

    printf("%d", matriz_triangulo_superior(dimensao, matriz));

    return 0;
}
