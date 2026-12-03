# include <stdio.h>
# include <stdlib.h>

// teste de alocação dinâmica de memória - uso das funções malloc, calloc, realloc e free

int main() {

    // criando um ponteiro para inteiro
    int *ponteiro;

    // usando a função malloc para alocar, a partir do endereço do ponteiro, memória suficiente para guardar 5 números inteiros
    ponteiro = (int *) malloc(5*sizeof(int));

    // o ponteiro criado agora funciona como um vetor de 5 posições

    for (int contador = 0; contador < 5; contador++) {

        printf("Digite um numero inteiro: ");
        scanf("%d", &ponteiro[contador]);
    }

    for (int contador = 0; contador < 5; contador++) {

        printf("%d ", ponteiro[contador]);
    }

    return 0;
}
