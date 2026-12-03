# include <stdio.h>

float media(int t, float n[], char tm) {

    float resultado;

    float soma = 0;

    if (tm == 'A') {


        for (int contador = 0; contador < t; contador++) {

            soma += n[contador];
        }

        resultado = soma / (float) t;
    } else if (tm == 'P') {

        int pesos[3] = {5, 3, 2};

        int soma_pesos = 0;

        for (int contador = 0; contador < t; contador++) {

            soma += n[contador] * pesos[contador];

            soma_pesos += pesos[contador];
        }

        resultado = soma / (float) soma_pesos;
    }

    return resultado;
}

int main() {

    int total = 3;

    float notas[total];

    for (int contador = 0; contador < total; contador++) {

        printf("Digite a nota %d do aluno: ", contador + 1);
        scanf("%f", &notas[contador]);
    }

    char tipo_media;

    getchar();

    printf("Digite A ou P: ");
    scanf("%c", &tipo_media);

    printf("%.2f", media(total, notas, tipo_media));

    return 0;
}
