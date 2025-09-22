#include <stdio.h>

int main() {
    int M[4][6], N[6][4];
    int soma_linhas_M[4] = {0};
    int soma_colunas_N[4] = {0};
    int i, j;
    
    // Preenchimento com valores de exemplo
    printf("Preenchendo M e N com valores de exemplo.\n");
    for(i = 0; i < 4; i++) for(j = 0; j < 6; j++) M[i][j] = i + 1;
    for(i = 0; i < 6; i++) for(j = 0; j < 4; j++) N[i][j] = j + 1;

    // Calcula e armazena as somas das linhas de M
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 6; j++) {
            soma_linhas_M[i] += M[i][j];
        }
    }
    
    // Calcula e armazena as somas das colunas de N
    for (j = 0; j < 4; j++) { // Itera nas colunas
        for (i = 0; i < 6; i++) { // Itera nas linhas
            soma_colunas_N[j] += N[i][j];
        }
    }
    
    printf("\n--- Soma das Linhas de M com Colunas de N ---\n");
    for (i = 0; i < 4; i++) {
        int resultado = soma_linhas_M[i] + soma_colunas_N[i];
        printf("Resultado %d: %d\n", i, resultado);
    }
    
    return 0;
}