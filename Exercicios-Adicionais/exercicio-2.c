#include <stdio.h>

int main() {
    int receber_hora, hora_minutos;

    printf("Digite a hora: ");
    scanf("%i", &receber_hora);

    hora_minutos = receber_hora * 60;
    printf("Se passaram: %i minutos\n", hora_minutos);

    return 0;
}