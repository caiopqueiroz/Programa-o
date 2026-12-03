# include <stdio.h>
# include <string.h>

typedef struct {

    char sexo;
    char nome[50];
    char cor_olhos[50];
    float altura;
    float peso;
} mod;

void ler_arquivo(mod *h, mod *m, int t) {

    FILE *arquivo;

    int contador_p = 0;

    arquivo = fopen("dados.txt", "r");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        while (!feof(arquivo)) {

            char auxiliar = fgetc(arquivo);

            if (auxiliar == 'M') {

                h[contador_p].sexo = auxiliar;

                int contador = 0;

                while (1) {

                    h[contador_p].nome[contador] = fgetc(arquivo);

                    if ((h[contador_p].nome[contador] == ' ') && (contador != 0)) {

                        break;
                    }

                    contador++;
                }

                contador = 0;

                while (1) {

                    h[contador_p].cor_olhos[contador] = fgetc(arquivo);

                    if (h[contador_p].cor_olhos[contador] == ' ') {

                        break;
                    }

                    contador++;
                }

                fscanf(arquivo, "%f %f ", &h[contador_p].altura, &h[contador_p].peso);

                printf("%c %s %s %f %f\n", h[contador_p].sexo, h[contador_p].nome, h[contador_p].cor_olhos, h[contador_p].altura, h[contador_p].peso);

                contador_p++;
            } else if (auxiliar == 'F') {

                break;
            }
        }
    }

    fclose(arquivo);
}

int main() {

    int total = 10;

    mod homem[total];
    mod mulher[total];

    ler_arquivo(homem, mulher, total);

    return 0;
}
