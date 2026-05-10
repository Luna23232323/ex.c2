#include <stdio.h>

int main() {
    int numeros[8];
    int i;

    for(i = 0; i < 8; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("\nNumeros digitados:\n");

    for(i = 0; i < 8; i++) {
        printf("%d ", numeros[i]);
    }

    return 0;
}