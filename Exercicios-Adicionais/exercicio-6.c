#include <stdio.h>

int main() {

    int valor_recebido;
    float resultado;

    printf("Digite um número: ");
    scanf("%i", &valor_recebido);

    resultado = valor_recebido % 5;

    if (resultado != 0)
    {
        printf("O valor que voce digitou nao e multiplo de 5");
    }
    else
    {
   printf("Valor que voce digitou e multiplo de 5");
    }

    return 0;
}