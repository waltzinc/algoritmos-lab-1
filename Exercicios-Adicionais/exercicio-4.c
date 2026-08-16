#include <stdio.h>

int main() {
    float comprimento, largura, area;

    printf("Digite o comprimento do terreno: ");
    scanf("%f", &comprimento);

    printf("Digite a largura do terreno: ");
    scanf("%f", &largura);

    area = comprimento * largura;
    printf("O terreno tem uma largura de: %.2f m²\n", area);

    return 0;
}