#include <stdio.h>

// Define uma estrutura para agrupar os dados de um vendedor
struct Vendedor {
    char nome[50];
    float vendas;
    float comissao_perc;
    float a_receber;
};

int main() {
    struct Vendedor vendedores[10];
    float total_vendas = 0;
    int indice_maior = 0, indice_menor = 0;
    int i;

    // 1. Leitura dos dados
    for (i = 0; i < 10; i++) {
        printf("--- Vendedor %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %[^\n]", vendedores[i].nome);
        printf("Total de vendas: ");
        scanf("%f", &vendedores[i].vendas);
        printf("Percentual de comissao: ");
        scanf("%f", &vendedores[i].comissao_perc);

        // Calcula o valor a receber e o total de vendas
        vendedores[i].a_receber = vendedores[i].vendas * (vendedores[i].comissao_perc / 100.0);
        total_vendas += vendedores[i].vendas;
    }

    // 2. Encontra maior e menor valor
    for (i = 1; i < 10; i++) {
        if (vendedores[i].a_receber > vendedores[indice_maior].a_receber) {
            indice_maior = i;
        }
        if (vendedores[i].a_receber < vendedores[indice_menor].a_receber) {
            indice_menor = i;
        }
    }

    // 3. Apresentação dos resultados
    printf("\n--- Relatorio de Comissoes ---\n");
    for (i = 0; i < 10; i++) {
        printf("Vendedor: %s, a Receber: R$ %.2f\n", vendedores[i].nome, vendedores[i].a_receber);
    }
    printf("\nTotal de vendas de todos os vendedores: R$ %.2f\n", total_vendas);
    printf("Maior valor a receber: R$ %.2f (Vendedor: %s)\n", vendedores[indice_maior].a_receber, vendedores[indice_maior].nome);
    printf("Menor valor a receber: R$ %.2f (Vendedor: %s)\n", vendedores[indice_menor].a_receber, vendedores[indice_menor].nome);

    return 0;
}