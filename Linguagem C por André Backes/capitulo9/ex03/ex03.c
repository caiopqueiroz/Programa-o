# include <stdio.h>

float para_celsius(float f) {

    return (f -  32) * (5 / 9.0);
}

int main() {

    float temperatura;

    printf("Digite uma temperatura em Fahrenheit: ");
    scanf("%f", &temperatura);

    printf("%.2f", para_celsius(temperatura));

    return 0;
}
