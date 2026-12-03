# include <stdio.h>

// função vai receber como parâmetro 3 notas de um aluno e uma letra

// em caso 'A' -> média aritmética deve ser calculada, em caso 'P' -> média ponderada (com pesos 5 - 3 - 2)

// retornar o valor da média

float media(float vetor[], int tamanho, char t) {

    float soma = 0;

    if (t == 'A') {

        for (int contador = 0; contador < tamanho; contador++) {

            soma += vetor[contador];
        }

        return soma / (float) tamanho;
    } else if (t == 'P') {

        int pesos[3] = {5, 3, 2};

        int denominador = 0;

        for (int contador = 0; contador < tamanho; contador++) {

            soma += vetor[contador] * pesos[contador];

            denominador += pesos[contador];
        }

        return soma / (float) denominador;
    } else {

        return 0.00;
    }
}

int main() {

    int quantidade = 3;

    float notas[quantidade];

    for (int contador = 0; contador < quantidade; contador++) {

        printf("Digite a nota %d: ", contador + 1);
        scanf("%f", &notas[contador]);
    }

    getchar();

    char tipo_media;

    printf("Digite o tipo da media (A/P): ");
    scanf("%c", &tipo_media);

    printf("%.2f", media(notas, quantidade, tipo_media));

    return 0;
}
