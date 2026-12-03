# include <stdio.h>
# include <string.h>

// função para ler 3 notas de um aluno

// função para receber um vetor de notas e retornar a média - vai guardar o nome e a média do aluno em um arquivo binário

typedef struct {

    char nome[50];
    float media;
} alu;

void ler_notas(float *n, int t) {

    for (int contador = 0; contador < t; contador++) {

        printf("Digite a nota %d: ", contador + 1);
        scanf("%f", &n[contador]);
    }
}

void ler_nome(alu *a) {

    printf("Digite o nome do aluno: ");
    fgets(a->nome, 50, stdin);
    a->nome[strcspn(a->nome, "\n")] = '\0';
}

void calcular_media(float *v, int t, alu *a) {

    float soma = 0;

    for (int contador = 0; contador < t; contador++) {

        soma += v[contador];
    }

    a->media = soma / (float) t;
}

void salvar_dados(alu *a) {

    FILE *arquivo;

    arquivo = fopen("dados.bin", "ab");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        fwrite(a, sizeof(alu), 1, arquivo);
    }

    fclose(arquivo);
}

void mostrar_arquivo() {

    FILE *arquivo;

    arquivo = fopen("dados.bin", "rb");

    if (arquivo == NULL) {

        printf("Nenhum aluno no arquivo");
    } else {

        alu auxiliar;
        alu *ponteiro = &auxiliar;

        while (fread(ponteiro, sizeof(alu), 1, arquivo) == 1) {

            printf("%s - %.2f\n", ponteiro->nome, ponteiro->media);
        }
    }

    fclose(arquivo);
}

int main() {

    while (1) {

        float notas[3];

        alu aluno;

        int comando;

        printf("\nDigite 1 para cadastrar novo aluno e 2 para ver alunos: ");
        scanf("%d", &comando);

        if (comando == 0) {

            break;
        } else {

            switch (comando) {

            case 1:

                getchar();

                ler_nome(&aluno);

                ler_notas(notas, 3);

                calcular_media(notas, 3, &aluno);

                salvar_dados(&aluno);

                break;
            case 2:

                mostrar_arquivo();

                break;
            }
        }
    }

    return 0;
}
