#include <stdio.h>

int main() {
    int vetor[6];
    int pares[6], impares[6];
    int cont_pares = 0, cont_impares = 0;
    int i;

    printf("Digite 6 numeros inteiros:\n");
    for (i = 0; i < 6; i++) {
        scanf("%d", &vetor[i]);
        // Separa os números em vetores de pares e ímpares
        if (vetor[i] % 2 == 0) {
            pares[cont_pares] = vetor[i];
            cont_pares++;
        } else {
            impares[cont_impares] = vetor[i];
            cont_impares++;
        }
    }

    // Imprime os resultados já separados
    printf("\nNumeros pares:\n");
    for (i = 0; i < cont_pares; i++) {
        printf("%d ", pares[i]);
    }
    printf("\nQuantidade de pares: %d\n", cont_pares);

    printf("\nNumeros impares:\n");
    for (i = 0; i < cont_impares; i++) {
        printf("%d ", impares[i]);
    }
    printf("\nQuantidade de impares: %d\n", cont_impares);

    return 0;
}