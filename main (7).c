#include <stdio.h>

int main() {
    int valores[7];
    int maior, menor;
    int i;

    for(i = 0; i < 7; i++) {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &valores[i]);
    }

    maior = valores[0];
    menor = valores[0];

    for(i = 1; i < 7; i++) {
        if(valores[i] > maior) {
            maior = valores[i];
        }

        if(valores[i] < menor) {
            menor = valores[i];
        }
    }

    printf("\nMaior valor: %d", maior);
    printf("\nMenor valor: %d", menor);

    return 0;
}