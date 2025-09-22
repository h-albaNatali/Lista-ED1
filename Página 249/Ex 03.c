#include <stdio.h>
#include <stdbool.h>

int main() {
    int matriz[6][3];
    int i, j;
    int maior, menor, linha_maior, col_maior, linha_menor, col_menor;
    bool primeiro_elemento = true;

    printf("Digite os 18 elementos da matriz 6x3:\n");
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matriz[i][j]);

            if (primeiro_elemento) {
                maior = menor = matriz[i][j];
                linha_maior = linha_menor = i;
                col_maior = col_menor = j;
                primeiro_elemento = false;
            } else {
                if (matriz[i][j] > maior) {
                    maior = matriz[i][j];
                    linha_maior = i;
                    col_maior = j;
                }
                if (matriz[i][j] < menor) {
                    menor = matriz[i][j];
                    linha_menor = i;
                    col_menor = j;
                }
            }
        }
    }

    printf("\nMaior elemento: %d na posicao [linha %d, coluna %d]\n", maior, linha_maior, col_maior);
    printf("Menor elemento: %d na posicao [linha %d, coluna %d]\n", menor, linha_menor, col_menor);
    return 0;
}