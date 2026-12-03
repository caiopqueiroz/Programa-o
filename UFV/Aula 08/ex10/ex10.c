# include <stdio.h>

int vogal(char c[], int t) {

    for (int contador = 0; contador < t; contador++) {

        if (contador == 1) {

            if ((c[contador] == 'A') || (c[contador] == 'E') || (c[contador] == 'I') || (c[contador] == 'O') || (c[contador] == 'U') || (c[contador] == 'a') || (c[contador] == 'e') || (c[contador] == 'i') || (c[contador] == 'o') || (c[contador] == 'u')) {

                return 1;
            } else {

                return -1;
            }
        }
    }
}

int main() {

    char caractere[5];

    printf("Digite um caractere: ");
    fgets(caractere, 5, stdin);

    int resultado = vogal(caractere, 5);

    printf("%d", resultado);

    return 0;
}
