# include <stdio.h>
# include <stdlib.h>

int main() {

    // alocando um espaço de 5 inteiros na memória

    int limite =  5;

    int *ponteiro = (int*) calloc(limite, sizeof(int));

    // usando a variável total para controlar quantos inteiros o usuário está inserindo

    int total = 0;

    int contador = 0;

    while (1) {

        printf("Digite um numero inteiro: ");
        scanf("%d", &ponteiro[contador]);

        if (ponteiro[contador] == 0) {

            break;
        }

        total++;

        // quando o total atingir o limite de espaço alocado

        if (total == limite) {

            // o limite dobra

            limite *= 2;

            // e usando a função realloc junto com um ponteiro auxiliar, é feito um realocamento dos elementos do ponteiro atual para um espaço maior, o dobro do anterior, sem perder nenhum número já lido

            int *auxiliar = realloc(ponteiro, limite*sizeof(int));

            // assim, por fim, é necessário apenas copiar o endereço do conteúdo realocado para o ponteiro antigo

            ponteiro = auxiliar;
        }

        contador++;
    }

    for (int contador = 0; contador < total; contador++) {

        if (ponteiro[contador] != 0) {

            printf("%d ", ponteiro[contador]);
        }
    }

    // liberação de memória

    free(ponteiro);

    return 0;
}

