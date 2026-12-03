# include <stdio.h>

float maior(int n1, int n2) {

    if (n1 > n2) {

        return n1;
    } else if (n2 > n1) {

        return n2;
    } else {

        return 0.0;
    }
}

int main() {

    float numero1;
    float numero2;

    printf("Digite dois valores reais: ");
    scanf("%f %f", &numero1, &numero2);

    printf("Maior: %.2f", maior(numero1, numero2));

    return 0;
}
