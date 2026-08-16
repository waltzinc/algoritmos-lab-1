#include <stdio.h>

int main() {
    float salario_minimo, salario_bruto, qt_salarios_minimos;

    printf("Digite salario minimo: \n");
    scanf("%f", &salario_minimo);

    printf("Digite salario bruto: \n");
    scanf("%f", &salario_bruto);

    printf("Salario minimo: %.2f\n", salario_minimo);
    printf("Salario bruto: %.2f\n", salario_bruto);

    qt_salarios_minimos = salario_bruto / salario_minimo;
    printf("Quantidade de salarios minimos: %.2f\n", qt_salarios_minimos);

    return 0;
}