#include <stdio.h>

int main() {
    int matriz[5][5];
    int i, j;
    int soma_linha4 = 0, soma_coluna2 = 0, soma_diag_p = 0, soma_diag_s = 0, soma_total = 0;
    
    printf("Digite os 25 elementos da matriz 5x5:\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Passagem única para calcular tudo
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            // Soma todos os elementos
            soma_total += matriz[i][j];
            
            // Soma linha 4 (índice 3)
            if (i == 3) {
                soma_linha4 += matriz[i][j];
            }
            // Soma coluna 2 (índice 1)
            if (j == 1) {
                soma_coluna2 += matriz[i][j];
            }
            // Soma diagonal principal
            if (i == j) {
                soma_diag_p += matriz[i][j];
            }
            // Soma diagonal secundária
            if (i + j == 4) {
                soma_diag_s += matriz[i][j];
            }
        }
    }
    
    printf("\n--- Resultados ---\n");
    printf("Soma da linha 4: %d\n", soma_linha4);
    printf("Soma da coluna 2: %d\n", soma_coluna2);
    printf("Soma da diagonal principal: %d\n", soma_diag_p);
    printf("Soma da diagonal secundaria: %d\n", soma_diag_s);
    printf("Soma de todos os elementos: %d\n", soma_total);
    
    return 0;
}