# include <stdio.h>

// fazer uma função que recebe uma base e um expoente e retorna o resultado da potência

// desafio: resolver com função recursiva

// temos que: com b = 2 e e = 3

// resutado = 2^3 = 2 * 2^2 = 2 * 2 * 2^1 = 2 * 2 * 2

// logo, o caso base é sempre quando o expoente é 1, e ele é sempre igual a base - além disso, o expoente sempre cai uma unidade a cada execução

// como montar uma função recursiva: determinar o caso de parada e fazer um retorno comum, e verificar o que muda de um caso para o outro, por exemplo: em um cáculo de potência, o próximo número será sempre multiplicado pela potência com a base igual porém com o expoente uma unidade menor, então, nesse caso, é só chamar a função de volta passando um expoente menor

int potencia(int b, int e) {

    if (e == 0) {

        return 1;
    } else {

        if (e == 1) {

            return b;
        } else {

            return b * potencia(b, (e - 1));
        }
    }
}

int main() {

    int base;
    int expoente;

    printf("Digite uma base e um expoente: ");
    scanf("%d %d", &base, &expoente);

    printf("%d", potencia(base, expoente));

    return 0;
}
