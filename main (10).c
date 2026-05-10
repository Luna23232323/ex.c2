#include <stdio.h>

int main() {
    int numeros[6];
    int busca;
    int encontrado = 0;
    int i;

    for(i = 0; i < 6; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("Digite o valor para buscar: ");
    scanf("%d", &busca);

    for(i = 0; i < 6; i++) {
        if(numeros[i] == busca) {
            encontrado = 1;
        }
    }

    if(encontrado == 1) {
        printf("Valor encontrado no vetor.");
    }
    else {
        printf("Valor nao encontrado no vetor.");
    }

    return 0;
}