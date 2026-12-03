# include <stdio.h>

int hora_em_segundos(int h, int m, int s) {

    return (h * 3600) + (m * 60) + (s);
}

int main() {

    int horas;
    int minutos;
    int segundos;

    printf("Digite as horas: ");
    scanf("%d", &horas);

    printf("Minutos: ");
    scanf("%d", &minutos);

    printf("Segundos: ");
    scanf("%d", &segundos);

    printf("%d", hora_em_segundos(horas, minutos, segundos));

    return 0;
}
