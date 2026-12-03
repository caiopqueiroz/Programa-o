# include <stdio.h>

// função vai receber 2 parâmetros e vai retornar a soma de todos os números entre eles (incluso)

int soma_intervalo(int a, int b) {

    int soma = 0;

    if (b < a) {

        int auxiliar = a;

        a = b;

        b = auxiliar;
    }

    for (int contador = a; contador < b + 1; contador++) {

            soma += contador;
    }

    return soma;
}

int main() {

    int numero1;

    int numero2;

    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &numero1, &numero2);

    printf("%d", soma_intervalo(numero1, numero2));

    return 0;
}
