#include <stdio.h>

int main() {
    int matriz[3][5];
    int i, j;
    int contador = 0;

    printf("Digite os 15 elementos da matriz 3x5:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            // Lê o elemento
            scanf("%d", &matriz[i][j]);
            // Verifica imediatamente se está no intervalo
            if (matriz[i][j] >= 15 && matriz[i][j] <= 20) {
                contador++;
            }
        }
    }

    printf("\nQuantidade de elementos entre 15 e 20: %d\n", contador);
    return 0;
}