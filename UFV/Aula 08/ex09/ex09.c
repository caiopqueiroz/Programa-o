# include <stdio.h>

typedef struct {

    char sexo;
    int cor_olho;
    int cor_cabelo;
    int idade;
} registro;

void funcao(registro *r) {

    printf("Digite o sexo: ");
    scanf("%c", &r->sexo);

    printf("Cor dos olhos: ");
    scanf("%d", &r->cor_olho);

    printf("Cor do cabelo: ");
    scanf("%d", &r->cor_cabelo);

    printf("Idade: ");
    scanf("%d", &r->idade);

    getchar();
}

int main() {

    int total = 2;

    registro registros[total];

    for (int contador = 0; contador < total; contador++) {

        funcao(&registros[contador]);
    }

    for (int contador = 0; contador < total; contador++) {

        printf("%c\n%d\n%d\n%d\n", registros[contador].sexo, registros[contador].cor_olho, registros[contador].cor_cabelo, registros[contador].idade);
    }

    return 0;
}

