# include <stdio.h>

// Pegar uma sequência de dividí-la em 2
// Ordenar por intercalação: como funciona?
// Preencher o vetor colocando sempre o próximo elemento como o menor entre os elementos de ambos os vetores, e, quando um deles chegar ao final, colocar o restante do outro
// Fazer isso através de recursão
// Exemplo: Vetor com 8 números {4, 2, 1, 5, 3, 6, 8, 7}
// Dividindo em 2: {4, 2, 1, 5} {3, 6, 8, 7} -> {4, 2} {1, 5} {3, 6} {8, 7} -> 4  2  1  5  3  6  8  7
// Etapa de volta da recursividade:
// 4  2 -> {2, 4}
// 1  5 -> {1, 5}
// 3  6 -> {3, 6}
// 8  7 -> {7, 8}
// {2, 4} {1, 5} -> {1, 2, 4, 5}
// {3, 6} {7, 8} -> {3, 6, 7, 8}
// {1, 2, 4, 5} {3, 6, 7, 8} -> {1, 2, 3, 4, 5, 6, 7, 8}

// 1 ) Dividir em 2
// 2 ) Chamar a recursividade (se o vetor tiver mais de 1 elemento)
// 3 ) Intercalar

void merge_sort(int *v, int *ve, int *vd, int t) {

    int contador = 0;
    int auxiliar = 0;
    while (contador < t) {

        if (contador < t / 2) {

            ve[auxiliar] = v[contador];
        } else {

            if (contador == t / 2) {auxiliar = 0;}
            vd[auxiliar] = v[contador];
        }
        contador++;
        auxiliar++;
    }

    // Etapa recursiva
    merge_sort()
}

int main() {

    int vetor[8] = {4, 2, 1, 5, 3, 6, 8, 7};
    int vetor_esquerda[4];
    int vetor_direita[4];
    merge_sort(vetor, vetor_esquerda, vetor_direita, 8);

    return 0;
}
