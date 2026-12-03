# include <stdio.h>
# include <math.h>

// retorna 1 se for quadrado perfeiro e 0 se não for

int quadrado_perfeito(float q) {

    // a função trunc retorna o número sem as casas decimais - assim, estamos verificando se a parte inteira é igual ao número comum, por exemplo: 25 -> raiz 5.000000 / 5 == 5.000000? Sim, então é quadrado perfeito

    if (trunc(sqrt(q)) == sqrt(q)) {

        return 1;
    } else {

        return 0;
    }
}

int main() {

    float valor;

    printf("Digite um valor real: ");
    scanf("%f", &valor);

    printf("%d", quadrado_perfeito(valor));

    return 0;
}
