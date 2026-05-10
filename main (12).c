#include <stdio.h>

int main() {
    float precos[5];
    float atualizado[5];
    int i;

    for(i = 0; i < 5; i++) {
        printf("Digite o preco %d: ", i + 1);
        scanf("%f", &precos[i]);
    }

    printf("\nValores atualizados:\n");

    for(i = 0; i < 5; i++) {
        atualizado[i] = precos[i] * 1.10;

        printf("Posicao %d -> Antigo: R$ %.2f | Novo: R$ %.2f\n",
               i, precos[i], atualizado[i]);
    }

    return 0;
}