# include <stdio.h>

int par_ou_impar(int n) {

    if (n % 2 == 0) {

        return 1;
    } else {

        return -1;
    }
}

int main() {

    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("%d", par_ou_impar(numero));

    return 0;
}
