# include <stdio.h>

int main() {

    int vetor[5] = {5, 4, 2, 1, 3};

    // Algoritmo de ordenação por seleção
    // Invariante de laço: a cada iteração do laço principal, todos os elementos até o elemento em questão já estão ordenados e todos já são menores que os demais elementos da lista
    for (int cp = 0; cp < 4; cp++) {

        int menor;
        int indice_menor = cp;
        for (int contador = cp; contador < 5; contador++) {

            if (contador == cp) {

                menor = vetor[cp];
            } else {

                if (vetor[contador] < menor) {

                    menor = vetor[contador];
                    indice_menor = contador;
                }
            }
        }

        int auxiliar = vetor[cp];
        vetor[cp] = menor;
        vetor[indice_menor] = auxiliar;
    }

    for (int contador = 0; contador < 5; contador++) {

        printf("%d  ", vetor[contador]);
    }

    return 0;
}
