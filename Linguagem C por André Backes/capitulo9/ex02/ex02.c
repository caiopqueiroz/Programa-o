# include <stdio.h>
# include <string.h>

typedef struct {

    char nome[50];
} pal;

pal mes_extenso(int m) {

    pal mes;

    switch (m) {

    case 1:

        strcpy(mes.nome, "Janeiro");

        break;
    case 2:

        strcpy(mes.nome, "Fevereiro");

        break;
    case 3:

        strcpy(mes.nome, "Marco");

        break;
    case 4:

        strcpy(mes.nome, "Abril");

        break;
    case 5:

        strcpy(mes.nome, "Maio");

        break;
    case 6:

        strcpy(mes.nome, "Junho");

        break;
    case 7:

        strcpy(mes.nome, "Julho");

        break;
    case 8:

        strcpy(mes.nome, "Agosto");

        break;
    case 9:

        strcpy(mes.nome, "Setembro");

        break;
    case 10:

        strcpy(mes.nome, "Outubro");

        break;
    case 11:

        strcpy(mes.nome, "Novembro");

        break;
    case 12:

        strcpy(mes.nome, "Dezembro");

        break;
    }

    return mes;
}

int main() {

    int mes;

    do {

        printf("Digite um numero de um mes: ");
        scanf("%d", &mes);
    } while ((mes < 1) || (mes > 12));

    pal resultado = mes_extenso(mes);

    printf("%s", resultado.nome);

    return 0;
}
