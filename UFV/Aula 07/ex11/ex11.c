# include <stdio.h>
# include <string.h>

int main() {

    // estrutura para município - nome, estado e população

    typedef struct {

        char nome[50];
        char estado[2];
        int populacao;
    } municipio;

    int total = 2;

    municipio municipios[total];

    for (int contador = 0; contador < total; contador++) {

        printf("CADASTRO MUNICIPIO %d\n", contador + 1);

        printf("Nome: ");
        fgets(municipios[contador].nome, 50, stdin);

        printf("Estado (sigla): ");
        fgets(municipios[contador].estado, 2, stdin);

        getchar();

        printf("Populacao total: ");
        scanf("%d", &municipios[contador].populacao);

        getchar();
    }

    // solicitar ao usuário um estado

    char estado[2];

    printf("Digite o estado (sigla) que deseja buscar: ");
    fgets(estado, 2, stdin);

    // mostrar todos os municípios cadastros do estado em questão

    int achei = 0;

    int contador2 = 0;

    municipio municipios_estado[total];

    for (int contador = 0; contador < total; contador++) {

        int letras_iguais = 0;

        for (int letra = 0; letra < 2; letra++) {

            if (estado[letra] == municipios[contador].estado[letra]) {

                letras_iguais++;
            }
        }

        if (letras_iguais == 2) {

            achei = 1;

            printf("%s", municipios[contador].nome);

            strcpy(municipios_estado[contador2].nome, municipios[contador].nome);

            municipios_estado[contador2].populacao = municipios[contador].populacao;

            contador2++;
        }
    }

    if (achei == 0) {

        printf("Nao ha municipios desse estado cadastrados");
    }

    // mostrar também os dados do munícipio com a maior população naquele estado

    char nome_maior[50];

    int maior = 0;

    for (int contador = 0; contador < contador2; contador++) {

        if (contador == 0) {

            maior = municipios_estado[contador].populacao;

            strcpy(nome_maior, municipios_estado[contador].nome);
        } else {

            if (municipios_estado[contador].populacao > maior) {

                maior = municipios_estado[contador].populacao;

                strcpy(nome_maior, municipios_estado[contador].nome);
            }
        }
    }

    if (achei) {

        printf("O municipio %stem maior populacao: %d", nome_maior, maior);
    }

    return 0;
}
