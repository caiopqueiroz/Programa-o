# include <stdio.h>

// receber por parâmetro a altura e o sexo

// retornar o peso ideal

float peso_ideal(float h, char s) {

    float r;

    if (s == 'H') {

        r = 72.7 * h - 58.0;
    } else if (s == 'M') {

        r = 62.1 * h - 44.7;
    }

    return r;
}

int main() {

    float altura;

    char sexo;

    printf("Digite a altura e o sexo (H/M): ");
    scanf("%f %c", &altura, &sexo);

    printf("%.2f kg", peso_ideal(altura, sexo));

    return 0;
}
