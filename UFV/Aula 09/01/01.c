# include <stdio.h>

int main() {

    FILE *arquivo;

    int vetor[10];

    //arquivo = fopen("01.txt", "w");

    arquivo = fopen("01.txt", "r");

    if (arquivo == NULL) {

        printf("Falha ao abrir o arquivo");
    } else {

        //fprintf(arquivo, "%d\n", 10);

        for (int contador = 0; contador < 10; contador++) {

            //fprintf(arquivo, "%d ", contador);

            fscanf(arquivo, "%d ", &vetor[contador]);
        }
    }

    for (int contador = 0; contador < 10; contador++) {

        printf("%d ", vetor[contador]);
    }

    fclose(arquivo);

    return 0;
}
