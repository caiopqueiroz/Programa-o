# include <stdio.h>
# include <string.h>

typedef struct {

    char titulo[30];
    char autor[15];
    int ano;
} liv;

void pesquisar_livro(int t_l, liv l[t_l], int t_t, char t[t_t]) {

    t[strcspn(t, "\n")] = '\0';

    for (int contador = 0; contador < t_l; contador++) {

        if (strcmp(l[contador].titulo, t) == 0) {

            printf("%s - %s - %d\n", l[contador].titulo, l[contador].autor, l[contador].ano);
        }
    }
}

void listar_livros(int t_l, liv l[t_l]) {

    for (int contador = 0; contador < t_l; contador++) {

        printf("%s - %s - %d\n", l[contador].titulo, l[contador].autor, l[contador].ano);
    }
}

int ler_arquivo(liv *l, int t) {

    int contador_l = 0;

    FILE *arquivo;

    arquivo = fopen("livros.txt", "r");

    if (arquivo == NULL) {

        printf("Ainda nao existe um arquivo! Insira um livro para cria-lo automaticamente");
    } else {

        while (!feof(arquivo)) {
            // criando um contador para percorrer o titulo

            int contador_t = 0;

            // lendo o título do livro
            while (1) {

                l[contador_l].titulo[contador_t] = fgetc(arquivo);

                if (l[contador_l].titulo[contador_t] == ';') {

                    l[contador_l].titulo[contador_t] = '\0';

                    break;
                }

                contador_t++;
            }

            int contador_a = 0;

            while (1) {

                l[contador_l].autor[contador_a] = fgetc(arquivo);

                if (l[contador_l].autor[contador_a] == ';') {

                    l[contador_l].autor[contador_a] = '\0';

                    break;
                }

                contador_a++;
            }

            fscanf(arquivo, "%d ", &l[contador_l].ano);

            contador_l++;
        }
    }

    fclose(arquivo);

    return contador_l;
}

void inserir_livro(char *t, char *au, int a) {

        FILE *arquivo;

        arquivo = fopen("livros.txt", "a");

        fputs(t, arquivo);
        fputs(au, arquivo);
        fprintf(arquivo, "%d\n", a);

        fclose(arquivo);
}

int main() {

    int total = 50;

    liv livros[total];

    int numero_livros;

    numero_livros = ler_arquivo(livros, total);

    int comando;

    while (1) {

        printf("\n1 ) Pesquisar livro\n2 ) Inserir livro\n3 ) Listar todos os livros\n");

        printf("Opcao: ");
        scanf("%d", &comando);

        if (comando == 0) {

            break;
        }

        // PESQUISAR LIVRO
        if (comando == 1) {

            getchar();

            char titulo[30];

            printf("Digite um livro: ");
            fgets(titulo, 30, stdin);

            pesquisar_livro(total, livros, 30, titulo);
        // INSERIR LIVRO
        } else if (comando == 2) {

            getchar();

            char titulo[30];
            char autor[15];
            int ano;

            printf("Titulo: ");
            fgets(titulo, 30, stdin);
            titulo[strcspn(titulo, "\n")] = ';';

            printf("Autor: ");
            fgets(autor, 15, stdin);
            autor[strcspn(autor, "\n")] = ';';

            printf("Ano: ");
            scanf("%d", &ano);

            inserir_livro(titulo, autor, ano);

            numero_livros = ler_arquivo(livros, total);
        // LISTAR TODOS OS LIVROS
        } else if (comando == 3) {

            listar_livros(numero_livros, livros);
        }
    }

    return 0;
}
