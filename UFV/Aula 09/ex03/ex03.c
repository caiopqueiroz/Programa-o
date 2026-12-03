# include <stdio.h>
# include <stdlib.h>
# include <string.h>

// algoritmo que: busca no arquivo o nome, matrícula, calcula nota média e atribui um conceito para cada aluno

typedef struct {

    int matricula;
    char nome[30];
    float notas[3];
} alu;

int main() {

    FILE *arquivo;

    int total = 50;

    alu agenda[total];

    int contador_principal = 0;

    int contador_caracteres = 0;

    arquivo = fopen("alunos.txt", "r");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        while (!feof(arquivo)) {

            // resestando o contador de caracteres a cada nova linha do arquivo
            contador_caracteres = 0;

            // lendo a matrícula
            fscanf(arquivo, "%d ", &agenda[contador_principal].matricula);

            // dentro do while - lendo o nome com um caractere por vez
            while (1) {

                agenda[contador_principal].nome[contador_caracteres] = fgetc(arquivo);

                if (agenda[contador_principal].nome[contador_caracteres] == ' ') {

                    agenda[contador_principal].nome[contador_caracteres] = '\0';

                    // break quando ele encontra o espaço que separa o fim do nome do início das notas
                    break;
                }

                contador_caracteres++;
            }

            // lendo as 3 notas
            for (int contador = 0; contador < 3; contador++) {

                fscanf(arquivo, "%f ", &agenda[contador_principal].notas[contador]);
            }

            // incrementando o contador principal - que é responsável por percorrer a agenda
            contador_principal++;
        }
    }

    fclose(arquivo);

    int tamanho_agenda = contador_principal;

    // calculando média e exibindo

    for (int contador_principal = 0; contador_principal < tamanho_agenda; contador_principal++) {

        int soma = 0;

        for (int contador = 0; contador < 3; contador++) {

            soma += agenda[contador_principal].notas[contador];
        }

        float media = soma / 3.0;

        char conceito[30];

        if (media >= 8.5) {

            strcpy(conceito, "Excelente");
        } else if (media >= 7.0) {

            strcpy(conceito, "Bom");
        } else {

            strcpy(conceito, "Preocupante");
        }

        printf("%d %s %.2f %s\n", agenda[contador_principal].matricula, agenda[contador_principal].nome, media, conceito);
    }

    return 0;
}
