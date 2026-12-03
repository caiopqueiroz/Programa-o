# include <stdio.h>

int fatorial(int n) {

    int resultado = 1;

    for (int contador = 1; contador <= n; contador++) {

        resultado *= contador;
    }

    return resultado;
}

int main() {

    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("%d", fatorial(numero));

    return 0;
}
