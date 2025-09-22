#include <stdio.h>

// Função que recebe preço e código e retorna o novo preço
float calculaAumento(float preco, int codigo) {
    int preco_alto = preco > 1000.0;
    int codigo_par = codigo % 2 == 0;

    if (preco_alto && codigo_par) {
        return preco * 1.20;
    }
    if (codigo_par) {
        return preco * 1.15;
    }
    if (preco_alto) {
        return preco * 1.10;
    }
    return preco; // Sem aumento
}

int main() {
    char nomes[10][50];
    int codigos[10];
    float precos[10];
    int i;

    for (i = 0; i < 10; i++) {
        printf("--- Produto %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %[^\n]", nomes[i]);
        printf("Codigo: ");
        scanf("%d", &codigos[i]);
        printf("Preco: ");
        scanf("%f", &precos[i]);
    }

    printf("\n--- Relatorio de Aumentos ---\n");
    for (i = 0; i < 10; i++) {
        float novo_preco = calculaAumento(precos[i], codigos[i]);

        if (novo_preco > precos[i]) {
            printf("Nome: %-15s | Cod: %d | Preco Antigo: %.2f | Preco Novo: %.2f\n",
                   nomes[i], codigos[i], precos[i], novo_preco);
        }
    }

    return 0;
}