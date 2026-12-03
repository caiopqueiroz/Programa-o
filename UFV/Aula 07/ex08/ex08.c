# include <stdio.h>

int main() {

    // algoritmo para controlar o fluxo de vôos

    // estrutura para aeroportos - código, quantidade de vôos que chegam e quantidade que saem

    typedef struct {

        int codigo;
        int quantidade_origem;
        int quantidade_destino;
    } aeroporto;

    // criar uma estrutura para um vôo - 1 código de origem e 1 código de chegada

    typedef struct {

        int origem;
        int destino;
    } voo;

    //

    int total_aeroportos = 5;

    aeroporto aeroportos[total_aeroportos];

    for (int contador = 0; contador < total_aeroportos; contador++) {

        aeroportos[contador].codigo = contador;

        aeroportos[contador].quantidade_origem = 0;

        aeroportos[contador].quantidade_destino = 0;
    }

    int total_voos = 5;

    voo voos[total_voos];

    for (int contador = 0; contador < total_voos; contador++) {

        printf("Voo %d\n", contador + 1);

        do {

            printf("Digite o codigo do aeroporto de origem: ");
            scanf("%d", &voos[contador].origem);
        } while ((voos[contador].origem < 0) || (voos[contador].origem > total_aeroportos - 1));

        do {

            printf("Codigo do aeroporto de destino: ");
            scanf("%d", &voos[contador].destino);
        } while ((voos[contador].destino < 0) || (voos[contador].destino > total_aeroportos - 1));

        for (int contador2 = 0; contador2 < total_aeroportos; contador2++) {

            if (voos[contador].origem == aeroportos[contador2].codigo) {

                aeroportos[contador2].quantidade_origem++;
            }

            if (voos[contador].destino == aeroportos[contador2].codigo) {

                aeroportos[contador2].quantidade_destino++;
            }
        }
    }

    for (int contador = 0; contador < total_aeroportos; contador++) {

        printf("\nAeroporto %d: Origem: %d - Destino: %d", aeroportos[contador].codigo, aeroportos[contador].quantidade_origem, aeroportos[contador].quantidade_destino);
    }

    return 0;
}
