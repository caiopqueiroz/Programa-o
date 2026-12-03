# include <stdio.h>
# include <math.h>

float volume(float r) {

    return 4 / 3.0 * 3.1414592 * pow(r, 3);
}

int main() {

    float raio;

    printf("Digite o raio da esfera: ");
    scanf("%f", &raio);

    printf("Volume: %.2f", volume(raio));

    return 0;
}
