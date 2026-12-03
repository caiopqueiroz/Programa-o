# include <stdio.h>

// algoritmo que vai ler um arquivo com vários números inteiros e criar um segundo arquivo que contenha só os números pares dentre eles

int main() {

    int total = 100;

    int vetor[total];

    int indice = 0;

    FILE *arquivo;

    arquivo = fopen("inteiros.txt", "r");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        while(!feof(arquivo)) {

            fscanf(arquivo, "%d\n", &vetor[indice]);

            indice++;
        }
    }

    fclose(arquivo);

    arquivo = fopen("pares.txt", "w");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        for (int contador = 0; contador < indice; contador++) {

            if (vetor[contador] % 2 == 0) {

                fprintf(arquivo, "%d\n", vetor[contador]);
            }
        }
    }

    fclose(arquivo);

    return 0;
}
