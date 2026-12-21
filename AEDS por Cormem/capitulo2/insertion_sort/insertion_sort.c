# include <stdio.h>

// Ordenando a lista por insertion sort
// cp -> contador principal
// e -> elemento da vez
// cs -> contador secundário

// INTERPRETAÇÃO
// Começando pelo segundo elemento da lista (lista[1]) - a cada repetição do laço principal cp, o programa vai comparar o elemento lista[cp] com os elementos de índice inferior
// Para isso, será usado o cs, que é iniciado com o índice do elemento imediatamente antes do lista[cp] em questão, dentro de um laço while ele vai verificar se esses elementos anteriores são maiores que o lista[cp]
// Em caso afirmativo, ele vai fazer este elemento "pular" uma posição a frente e guardar o elemento da vez na devida posição
// Basicamente: a cada repetição do laço for, o elemento da vez voltará posições na lista o quanto for necessário até encontrar um valor menor ou igual a ele, quando isso acontecer, ele vai parar naquela posição

int main() {

    int total = 10;

    int lista[10] = {5, 7, 2, 4, 4, 8, 10, 9, 6, 3};

    for (int cp = 1; cp < total; cp++) {

        int e = lista[cp];

        int cs = cp - 1;

        while ((cs >= 0) && (lista[cs] > e)) {

            lista[cs + 1] = lista[cs];

            cs--;
        }

        lista[cs + 1] = e;
    }

    for (int contador = 0; contador < total; contador++) {

        printf("%d  ", lista[contador]);
    }

    return 0;
}
