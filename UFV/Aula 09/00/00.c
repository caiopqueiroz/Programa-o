# include <stdio.h>
# include <string.h>

int main() {

    // criando um ponteiro para arquivo

    FILE *arquivo;

    char letra;

    char nome[10];

    //arquivo = fopen("00.txt", "w");

    // abrindo o arquivo usando 'r', que significa read

    arquivo = fopen("00.txt", "r");

    if (arquivo == NULL) {

        printf("Arquivo nao encontrado");
    } else {

        // caso o arquivo seja encontrado, até que chegue ao fim do seu conteúdo, estou pegando cada letra, guardadando em uma variável e exibindo

        while(!feof(arquivo)) {

            //letra = fgetc(arquivo);
            //printf("%c", letra);

            // a mesma lógica funciona para ler palavras inteiras

            fgets(nome, 10, arquivo);
            printf("%s", nome);
        }
    }

    // fechando o arquivo

    fclose(arquivo);

    return 0;
}
