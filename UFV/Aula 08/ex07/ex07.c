# include <stdio.h>
# include <string.h>

// receber a idade de um nadador

// retorna sua categoria

char ver_categoria(int i) {

    int r;

    if ((i > 4) && (i < 8)) {

        r = 1;
    } else if (i < 11) {

        r = 2;
    } else if (i < 14) {

        r = 3;
    } else if (i < 18) {

        r = 4;
    } else {

        r = 5;
    }

    return r;
}

int main() {

    int resultado;

    int idade;

    printf("Digite a idade do nadador: ");
    scanf("%d", &idade);

    resultado = ver_categoria(idade);

    switch (resultado) {

    case 1:

        printf("Infantil A");

        break;
    case 2:

        printf("Infantil B");

        break;
    case 3:

        printf("Juvenil A");

        break;
    case 4:

        printf("Juvenil B");

        break;
    default:

        printf("Adulto");
    }

    return 0;
}
