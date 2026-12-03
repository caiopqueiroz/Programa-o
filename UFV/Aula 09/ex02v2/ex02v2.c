# include <stdio.h>
# include <stdlib.h>

// algoritmo que vai ler um arquivo com vários números inteiros e criar um segundo arquivo que contenha só os números pares dentre eles

int main() {

    int *ponteiro;

    int limite = 5;

    ponteiro = calloc(limite, sizeof(int));

    int indice = 0;

    FILE *arquivo;

    arquivo = fopen("inteiros.txt", "r");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        while(!feof(arquivo)) {

            fscanf(arquivo, "%d\n", &ponteiro[indice]);

            indice++;

            if (indice == limite) {

                limite *= 2;

                int *auxiliar = realloc(limite, sizeof(int));

                ponteiro = auxiliar;
            }
        }
    }

    fclose(arquivo);

    arquivo = fopen("pares.txt", "w");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        for (int contador = 0; contador < indice; contador++) {

            if (ponteiro[contador] % 2 == 0) {

                fprintf(arquivo, "%d\n", ponteiro[contador]);
            }
        }
    }

    fclose(arquivo);
    free(ponteiro);

    return 0;
}
