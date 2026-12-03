# include <stdio.h>
# include <math.h>

// função para calcular delta

// função para calcular as raízes - retorna um vetor

typedef struct {

    float raiz1;
    float raiz2;
} rai;

float delta(float a, float b, float c) {

    return pow(b, 2) - 4 * a * c;
}

rai calcular_raizes(float a, float b, float d) {

    rai r;

    if (d == 0) {

        r.raiz1 = -b / 2 * a;
        r.raiz2 = -b / 2 * a;
    } else if (d < 0) {

        r.raiz1 = 0;
        r.raiz2 = 0;
    } else {

        r.raiz1 = (-b + sqrt(d));
        r.raiz1 /= 2 * a;
        r.raiz2 = (-b - sqrt(d));
        r.raiz2 /= 2 * a;
    }

    return r;
}

int main() {

    float a;
    float b;
    float c;

    printf("Digite coeficientes a, b e c para uma equacao de grau 2:\n");

    printf("a: ");
    scanf("%f", &a);

    printf("b: ");
    scanf("%f", &b);

    printf("c: ");
    scanf("%f", &c);

    rai raizes;

    raizes = calcular_raizes(a, b, delta(a, b, c));

    printf("%.2f %.2f", raizes.raiz1, raizes.raiz2);

    if ((raizes.raiz1 == 0) && (raizes.raiz2 == 0)){

        printf("\nSem raizes reais");
    }

    return 0;
}
