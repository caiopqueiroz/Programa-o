# include <stdio.h>

// criar um algoritmo que é uma calculadora (somente adição e subtração)- porém, cada cálculo deve ser salvo em um txt junto de seu resultado

int calculadora(int n1, int n2, char o) {

    if (o == '+') {

        return n1 + n2;
    } else if (o == '-') {

        return n1 - n2;
    } else {

        return 0;
    }
}

int main() {

    int numero1;
    int numero2;

    char operacao;

    printf("Digite dois valores reais: ");
    scanf("%d %d", &numero1, &numero2);

    getchar();

    printf("Digite a operacao (+/-): ");
    scanf("%c", &operacao);

    printf("%d", calculadora(numero1, numero2, operacao));

    // criando um ponteiro para arquivo

    FILE *arquivo;

    // abrindo o arquivo para adicionar texto e atribuindo ao ponteiro criado

    arquivo = fopen("calculadora.txt", "a");

    if (arquivo == NULL) {

        printf("Nao foi possivel abrir o arquivo");
    } else {

        if (operacao == '+') {

            fprintf(arquivo, "%d %c %d = %d\n", numero1, operacao, numero2, (numero1 + numero2));
        } else if (operacao == '-') {

            fprintf(arquivo, "%d %c %d = %d\n", numero1, operacao, numero2, (numero1 - numero2));
        }
    }

    // fechando o arquivo

    fclose(arquivo);

    return 0;
}
