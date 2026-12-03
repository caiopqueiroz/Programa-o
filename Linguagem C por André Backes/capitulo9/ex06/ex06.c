# include <stdio.h>

float imc(float p, float h) {

    return p / (h * h);
}

int main() {

    float peso;
    float altura;

    printf("Digite o peso e a altura: ");
    scanf("%f %f", &peso, &altura);

    printf("IMC: %.2f", imc(peso, altura));

    return 0;
}
