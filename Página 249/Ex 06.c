#include <stdio.h>

int main() {
    int matriz_original[20][10];
    int matriz_resultante[20][10];
    int soma_colunas[10] = {0};
    int i, j;

    // Preenche a matriz original
    for(i = 0; i < 20; i++) {
        for(j = 0; j < 10; j++) {
            matriz_original[i][j] = i + j + 1;
        }
    }
    
    // Calcula a soma das colunas a partir da matriz original
    for (j = 0; j < 10; j++) {
        for (i = 0; i < 20; i++) {
            soma_colunas[j] += matriz_original[i][j];
        }
    }

    // Preenche a matriz resultante com o cálculo
    for (i = 0; i < 20; i++) {
        for (j = 0; j < 10; j++) {
            matriz_resultante[i][j] = matriz_original[i][j] * soma_colunas[j];
        }
    }
    
    printf("--- Matriz Resultante ---\n");
    for (i = 0; i < 20; i++) {
        for (j = 0; j < 10; j++) {
            printf("%8d ", matriz_resultante[i][j]);
        }
        printf("\n");
    }

    return 0;
}