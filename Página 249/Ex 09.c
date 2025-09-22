#include <stdio.h>

int main() {
    float matriz_original[3][3];
    float matriz_resultante[3][3];
    float multiplicador;
    int i, j;

    // Leitura da matriz original
    printf("Digite os 9 elementos da matriz 3x3:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%f", &matriz_original[i][j]);
        }
    }
    
    // Leitura do multiplicador
    printf("Digite o numero multiplicador: ");
    scanf("%f", &multiplicador);

    // Calcula e armazena na matriz resultante
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            matriz_resultante[i][j] = matriz_original[i][j] * multiplicador;
        }
    }

    // Impressão da matriz resultante
    printf("\n--- Matriz Resultante ---\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%8.2f ", matriz_resultante[i][j]);
        }
        printf("\n");
    }

    return 0;
}