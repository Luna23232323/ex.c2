#include <stdio.h>

int main() {
    float notas[8];
    float soma = 0, media;
    int acimaMedia = 0;
    int i;

    for(i = 0; i < 8; i++) {
        printf("Digite a nota %d: ", i + 1);
        scanf("%f", &notas[i]);

        soma += notas[i];
    }

    media = soma / 8;

    for(i = 0; i < 8; i++) {
        if(notas[i] > media) {
            acimaMedia++;
        }
    }

    printf("\nMedia da turma: %.2f", media);
    printf("\nQuantidade acima da media: %d", acimaMedia);

    return 0;
}