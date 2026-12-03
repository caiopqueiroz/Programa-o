# include <stdio.h>

int ler_idade() {

    int ano;

    int mes;

    int dia;

    printf("Digite a sua idade em ano mes dia: ");
    scanf("%d %d %d", &ano, &mes, &dia);

    return (365 * ano) + (30 * mes) + dia;
}

int main() {

    int idade_dias;

    idade_dias = ler_idade();

    printf("%d", idade_dias);

    return 0;
}
