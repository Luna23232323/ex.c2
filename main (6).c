#include <stdio.h>

int main() {
    float notas[5];
    float soma = 0, media;
    int i;

    for(i = 0; i < 5; i++) {
        printf("Digite a nota %d: ", i + 1);
        scanf("%f", &notas[i]);

        soma += notas[i];
    }

    media = soma / 5;

    printf("\nSoma = %.2f", soma);
    printf("\nMedia = %.2f", media);

    return 0;
}