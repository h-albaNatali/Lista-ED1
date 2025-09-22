#include <stdio.h>

int main() {
    float numeros[10];
    int cont_negativos = 0;
    float soma_positivos = 0.0;
    int i;

    printf("Digite 10 numeros reais (positivos, negativos ou zero):\n");
    for (i = 0; i < 10; i++) {
        scanf("%f", &numeros[i]);
    }

    // Processa os dados em um laço separado para clareza
    for (i = 0; i < 10; i++) {
        // Se numero[i] < 0, adiciona 1, senão adiciona 0.
        cont_negativos += (numeros[i] < 0) ? 1 : 0;
        // Se numero[i] > 0, adiciona o próprio número, senão adiciona 0.
        soma_positivos += (numeros[i] > 0) ? numeros[i] : 0;
    }

    printf("\nQuantidade de numeros negativos: %d\n", cont_negativos);
    printf("Soma dos numeros positivos: %.2f\n", soma_positivos);

    return 0;
}