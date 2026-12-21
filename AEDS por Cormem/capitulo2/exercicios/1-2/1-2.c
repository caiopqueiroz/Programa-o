# include <stdio.h>

int main() {

    int v[5] = {4, 2, 1, 3, 5};
    int total = 5;

    for (int cp = 0; cp < total; cp++) {

        int e = v[cp];

        int cs = cp - 1;

        while ((cs >= 0) && (v[cs] <= e)) {

            v[cs + 1] = v[cs];

            cs--;
        }

        v[cs + 1] = e;
    }

    for (int contador = 0; contador < total; contador++) {

        printf("%d  ", v[contador]);
    }

    return 0;
}
