# include <stdio.h>

// criando uma função para somar 2 números

int soma(int numero1, int numero2) {

    return numero1 + numero2;
}

// criando uma função que altera o valor de uma variável

int alterar(int *ponteiro) {

    return *ponteiro = *ponteiro + 1;
}

int main() {

    printf("%d", soma(3, 4));

    int numero = 5;

    printf("\nNumero antes: %d", numero);

    alterar(&numero);

    printf("\nNumero depois: %d", numero);

    return 0;
}
