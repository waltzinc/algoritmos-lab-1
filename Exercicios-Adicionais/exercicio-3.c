#include <stdio.h>

int main() {
    float primeira_nota, segunda_nota, terceira_nota, media_notas;

    printf("Digite a primeira nota: ");
    scanf("%f", &primeira_nota);

    printf("Digite a segunda nota: ");
    scanf("%f", &segunda_nota);

    printf("Digite a primeira nota: ");
    scanf("%f", &terceira_nota);

    media_notas = (primeira_nota + segunda_nota + terceira_nota) / 3;
    printf("A sua média foi: %.2f\n", media_notas);

    return 0;
}