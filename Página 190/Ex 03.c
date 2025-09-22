#include <stdio.h>
#include <stdbool.h> // Para usar o tipo bool (true/false)

int main() {
    int codigos[10] = {101, 102, 103, 104, 105, 106, 107, 108, 109, 110};
    int estoque[10] = {10, 5, 12, 8, 15, 3, 20, 6, 9, 11};
    int cod_cliente, cod_produto, quantidade, i;
    
    while (true) {
        printf("\nDigite o codigo do cliente (0 para sair): ");
        scanf("%d", &cod_cliente);
        if (cod_cliente == 0) {
            break;
        }

        printf("Digite o codigo do produto: ");
        scanf("%d", &cod_produto);
        printf("Digite a quantidade desejada: ");
        scanf("%d", &quantidade);

        bool encontrado = false;
        for (i = 0; i < 10; i++) {
            if (codigos[i] == cod_produto) {
                encontrado = true;
                if (estoque[i] >= quantidade) {
                    estoque[i] -= quantidade;
                    printf("Pedido atendido. Obrigado e volte sempre!\n");
                } else {
                    printf("Nao temos estoque suficiente dessa mercadoria.\n");
                }
                break; // Encerra o for pois já achou o produto
            }
        }

        if (!encontrado) {
            printf("Codigo inexistente.\n");
        }
    }

    printf("\n--- Estoque Final ---\n");
    for (i = 0; i < 10; i++) {
        printf("Produto %d: %d unidades\n", codigos[i], estoque[i]);
    }

    return 0;
}