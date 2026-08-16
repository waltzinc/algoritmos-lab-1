#include <stdio.h>

int main() {
    float salario_minimo, dolar, salario_minimo_dolar, casas_custo;
    int qt_casas;

    printf("Digite salario minimo: ");
    scanf("%f", &salario_minimo);

    printf("Digite o valor do dolar hoje: ");
    scanf("%f", &dolar);

    salario_minimo_dolar = salario_minimo / dolar;

    casas_custo = salario_minimo_dolar * 150;

    qt_casas = 10000000 / casas_custo;

    printf("A quantidade de casas prevista será de: %i\n", qt_casas);

    return 0;
}