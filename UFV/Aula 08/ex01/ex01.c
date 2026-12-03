# include <stdio.h>

int verificar_sinal(int n) {

    if (n > 0) {

        return 1;
    } else if (n < 0) {

        return -1;
    } else {

        return 0;
    }
}

int main() {

    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("%d", verificar_sinal(numero));

    return 0;
}
