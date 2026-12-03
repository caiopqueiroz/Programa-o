# include <stdio.h>

float operacao(float n1, float n2, char o) {

    float r = 0;

    switch (o) {

    case '+':

        r = n1 + n2;

        break;
    case '-':

        r = n1 - n2;

        break;
    case '*':

        r = n1 * n2;

        break;
    case '/':

        if (n2 != 0) {

            r = n1 / n2;
        }

        break;
    default:

        break;
    }

    return r;
}

int main() {

    char simbolo;

    float numero1;
    float numero2;

    printf("Digite o simbolo da operacao: ");
    scanf("%c", &simbolo);

    printf("Digite os dois numeros: ");
    scanf("%f %f", &numero1, &numero2);

    printf("%.2f", operacao(numero1, numero2, simbolo));

    return 0;
}
