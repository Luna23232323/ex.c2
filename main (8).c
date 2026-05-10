#include <stdio.h>

int main() {
    int numeros[10];
    int positivos = 0, negativos = 0, zeros = 0;
    int i;

    for(i = 0; i < 10; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &numeros[i]);

        if(numeros[i] > 0) {
            positivos++;
        }
        else if(numeros[i] < 0) {
            negativos++;
        }
        else {
            zeros++;
        }
    }

    printf("\nPositivos: %d", positivos);
    printf("\nNegativos: %d", negativos);
    printf("\nZeros: %d", zeros);

    return 0;
}