#include <stdio.h>

int main() {
    int matriz[2][4];
    int cont_intervalo[2] = {0, 0};
    int soma_pares[2] = {0, 0};
    int cont_pares[2] = {0, 0};
    int i, j;

    printf("Digite os 8 elementos da matriz 2x4:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Calcula e armazena os resultados
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            if (matriz[i][j] >= 12 && matriz[i][j] <= 20) {
                cont_intervalo[i]++;
            }
            if (matriz[i][j] % 2 == 0) {
                soma_pares[i] += matriz[i][j];
                cont_pares[i]++;
            }
        }
    }

    // Imprime os resultados armazenados
    for (i = 0; i < 2; i++) {
        printf("\n--- Linha %d ---\n", i);
        printf("Quantidade de elementos entre 12 e 20: %d\n", cont_intervalo[i]);
        if (cont_pares[i] > 0) {
            printf("Media dos elementos pares: %.2f\n", (float)soma_pares[i] / cont_pares[i]);
        } else {
            printf("Nao ha elementos pares nesta linha.\n");
        }
    }
    return 0;
}