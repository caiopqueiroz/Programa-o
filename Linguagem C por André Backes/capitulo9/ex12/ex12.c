# include <stdio.h>

int maior_fator_primo(int n) {

    // o maior fator primo é o maior número primo que divide esse número sem deixar resto

    for (int contador = 1; contador <= n; contador++) {

        int soma = 0;

        for (int contador2 = 1; contador2 <= contador; contador2++) {

            if (contador % contador2 == 0) {

                soma++;
            }
        }

        if (soma <= 2) {

            printf("%d ", contador);
        }
    }

    return 0;
}

int main() {

    maior_fator_primo(10);

    return 0;
}
