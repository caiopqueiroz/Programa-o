# include <stdio.h>

int horario_em_segundos(int h, int m, int s) {

    return (h * 3600) + (m * 60) + (s);
}

int main() {

    int hora;
    int minuto;
    int segundo;

    printf("Digite hora minuto segundo: ");
    scanf("%d %d %d", &hora, &minuto, &segundo);

    printf("%d", horario_em_segundos(hora, minuto, segundo));

    return 0;
}
