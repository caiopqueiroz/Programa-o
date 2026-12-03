# include <stdio.h>
# include <string.h>

int main() {

    int N = 0;

    printf("Digite um numero inteiro N: ");
    scanf("%d", &N);

    typedef struct {

        char titulo[30];
        char autor[15];
        int ano;
    } livro;

    //int total = 1;

    livro livros[N];

    for (int contador = 0; contador < N; contador++) {

        getchar();

        printf("Digite o titulo do livro %d: ", contador + 1);
        fgets(livros[contador].titulo, 30, stdin);

        printf("Autor: ");
        fgets(livros[contador].autor, 15, stdin);

        //getchar();

        printf("Ano: ");
        scanf("%d", &livros[contador].ano);

        //getchar();
    }

    // opção para pesquisar por um livro pelo título

    char titulo[30];

    getchar();

    printf("Digite o titulo que deseja buscar: ");
    fgets(titulo, 30, stdin);

    titulo[strcspn(titulo, "\n")] = '\0';

    int tamanho = strlen(titulo);

    int letras_iguais = 0;

    for (int contador = 0; contador < N; contador++) {

        for (int letra = 0; letra < tamanho; letra++) {

            if (titulo[letra] == livros[contador].titulo[letra]) {

                letras_iguais++;
            }
        }

        if (letras_iguais == tamanho) {

            printf("Encontrei o livro\n");
            printf("%s%s%d\n", livros[contador].titulo, livros[contador].autor, livros[contador].ano);
        }

        letras_iguais = 0;
    }



    return 0;
}
