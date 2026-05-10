#include <stdio.h>

int main() {
    int numeros[12];
    int i;

    for(i = 0; i < 12; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("\nValores pares:\n");

    for(i = 0; i < 12; i++) {
        if(numeros[i] % 2 == 0) {
            printf("%d ", numeros[i]);
        }
    }

    return 0;
}