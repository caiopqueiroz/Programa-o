# include <stdio.h>
# include <math.h>

float volume(float h, float r) {

    return (3.1414592 * pow(r, 2)) * h;
}

int main() {

    float altura;
    float raio;

    printf("Digite a altura e o raio do cilindro: ");
    scanf("%f %f", &altura, &raio);

    printf("Volume: %.2f", volume(altura, raio));

    return 0;
}
