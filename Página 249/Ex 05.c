#include <stdio.h>

int main() {
    float vendas[12][4];
    char* meses[12] = {"Janeiro", "Fevereiro", "Março", "Abril", "Maio", "Junho",
                       "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro"};
    float total_por_mes[12] = {0};
    float total_por_semana[4] = {0};
    float total_anual = 0;
    int i, j;

    // Preenchimento com valores de exemplo
    for (i = 0; i < 12; i++) {
        for (j = 0; j < 4; j++) {
            vendas[i][j] = (i + 1) * 1000 + (j + 1) * 100;
            total_por_mes[i] += vendas[i][j];
            total_por_semana[j] += vendas[i][j];
            total_anual += vendas[i][j];
        }
    }

    printf("--- Total de Vendas por Mes ---\n");
    for (i = 0; i < 12; i++) {
        printf("%-10s: R$ %.2f\n", meses[i], total_por_mes[i]);
    }
    
    printf("\n--- Total de Vendas por Semana (ao longo do ano) ---\n");
    for (j = 0; j < 4; j++) {
        printf("Semana %d: R$ %.2f\n", j + 1, total_por_semana[j]);
    }
    
    printf("\n--- Total Anual ---\n");
    printf("Total vendido no ano: R$ %.2f\n", total_anual);
    
    return 0;
}