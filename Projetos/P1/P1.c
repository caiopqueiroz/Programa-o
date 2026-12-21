# include <stdio.h>
# include <stdlib.h>
# include <time.h>
# include <string.h>

typedef struct {

    char nome[50];
    float score;
} usu;

int verificar_se_usuario_existe(char *n) {

    int existe = 0;

    FILE *arquivo;

    arquivo = fopen("score.bin", "rb");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        usu auxiliar;
        usu *ponteiro =  &auxiliar;

        while (fread(ponteiro, sizeof(usu), 1, arquivo) == 1) {

            if (strcmp(ponteiro->nome, n) == 0) {

                existe = 1;
            }
        }
    }

    fclose(arquivo);

    if (existe) {

        return 1;
    } else {

        return 0;
    }
}

void criar_novo_usuario(char *n) {

    FILE *arquivo;

    arquivo = fopen("score.bin", "ab");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        usu usuario;

        strcpy(usuario.nome, n);
        usuario.score = 0;

        usu *ponteiro = &usuario;

        fwrite(ponteiro, sizeof(usu), 1, arquivo);
    }

    fclose(arquivo);
}

void mostrar_score() {

    FILE *arquivo;

    arquivo = fopen("score.bin", "rb");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        usu auxiliar;
        usu *ponteiro = &auxiliar;

        while (fread(ponteiro, sizeof(usu), 1, arquivo) == 1) {

            printf("%s %.3f\n", ponteiro->nome, ponteiro->score);
        }
    }

    fclose(arquivo);
}

void alterar_score(char *n, float n_s) {

    FILE *arquivo;

    int total = 10;
    int preenchidos = 0;
    usu usuarios[total];

    arquivo = fopen("score.bin", "rb");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        usu auxiliar;
        usu *ponteiro = &auxiliar;

        while (fread(ponteiro, sizeof(usu), 1, arquivo) == 1) {

            strcpy(usuarios[preenchidos].nome, ponteiro->nome);

            if (strcmp(n, ponteiro->nome) == 0) {

                usuarios[preenchidos].score = ponteiro->score + n_s;
            } else {

                usuarios[preenchidos].score = ponteiro->score;
            }

            preenchidos++;
        }
    }

    fclose(arquivo);

    arquivo = fopen("score.bin", "wb");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        usu *ponteiro = usuarios;

        for (int contador = 0; contador < preenchidos; contador++) {

            fwrite(ponteiro, sizeof(usu), 1, arquivo);

            ponteiro++;
        }
    }

    fclose(arquivo);
}

float calcular_score(int n, int n_t) {

    float novo_score;

    switch (n) {

    case 1:

        novo_score = 10.0;

        for (int contador = 1; contador <= 5; contador++) {

            if (n_t == contador) {

                return novo_score;
            }

            novo_score = novo_score / 2.0;
        }

        break;
    case 2:

        novo_score = 25;

        for (int contador = 1; contador <= 4; contador++) {

            if (n_t == contador) {

                return novo_score;
            }

            novo_score = novo_score / 2.0;
        }

        break;
    case 3:

        novo_score = 50;

        for (int contador = 1; contador <= 3; contador++) {

            if (n_t == contador) {

                return novo_score;
            }

            novo_score = novo_score / 2.0;
        }

        break;
    }
}

void mostrar_score_especifico(char *n) {

    FILE *arquivo;

    arquivo = fopen("score.bin", "rb");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        usu auxiliar;
        usu *ponteiro = &auxiliar;

        while (fread(ponteiro, sizeof(usu), 1, arquivo) == 1) {

            if (strcmp(ponteiro->nome, n) == 0) {

                printf("%s %.3f\n", ponteiro->nome, ponteiro->score);
            }
        }
    }

    fclose(arquivo);
}

int main () {

    char nome[50];

    printf("Digite um nome de usuario: ");
    fgets(nome, 50, stdin);
    nome[strcspn(nome, "\n")] = '\0';

    // SE O USUÁRIO NÃO EXISTE
    if (!verificar_se_usuario_existe(nome)) {

        printf("Ops. Parece que nao existe nenhum usuario com esse nome. Vamos criar um.\n");

        criar_novo_usuario(nome);
    } else {

        printf("Bem-vindo de volta, %s!\n", nome);
    }

    printf("\n-- JOGO DA ADIVINHACAO --");
    printf("\n1 ) FACIL\n2 ) MEDIO\n3 ) DIFICIL\n");

    int nivel;

    printf("Escolha o nivel: ");
    scanf("%d", &nivel);

    while ((nivel > 3) || (nivel < 1)) {

        printf("ERRO");
        printf("\nEscolha o nivel: ");
        scanf("%d", &nivel);
    };

    int valor_limite;
    int limite_tentativas;

    switch (nivel) {

    case 1:

        printf("\nNIVEL FACIL - NUMEROS DE 0 A 10\n");
        valor_limite = 11;
        limite_tentativas = 5;

        break;
    case 2:

        printf("\nNIVEL MEDIO - NUMEROS DE 0 A 25\n");
        valor_limite = 26;
        limite_tentativas = 4;

        break;
    case 3:

        printf("\nNIVEL DIFICIL - NUMEROS DE 0 A 50\n");
        valor_limite = 51;
        limite_tentativas = 3;

        break;
    }

    // código para gerar um número aleatório entre 0 e 10
    srand((unsigned int) time(NULL));
    int numero = rand() % valor_limite;

    int tentativa;

    int total_tentativas = 0;
    int venceu = 0;

    while (total_tentativas < 5) {

        printf("\nTente adivinhar o numero que eu pensei: ");
        scanf("%d", &tentativa);

        total_tentativas++;

        if (tentativa == numero) {

            venceu = 1;

            break;
        }

        if (total_tentativas == limite_tentativas) {

            break;
        }

        if (tentativa > numero) {

            printf("TENTE UM NUMERO MENOR\n");
        } else if (tentativa < numero) {

            printf("TENTE UM NUMERO MAIOR\n");
        }

        if (total_tentativas == 5) {

            break;
        }
    }

    if (venceu) {

        printf("\nVOCE VENCEU!\n");

        float novo_score = calcular_score(nivel, total_tentativas);

        alterar_score(nome, novo_score);

        printf("Atualizando o seu score: ");
        mostrar_score_especifico(nome);
    } else {

        printf("\nLIMITE DE TENTATIVAS. VOCE PERDEU!\n");

        printf("O numero era %d\n", numero);

        printf("Score atual: ");
        mostrar_score_especifico(nome);
    }

    printf("\nLISTA DE SCORES:\n");
    mostrar_score();

    return 0;
}
