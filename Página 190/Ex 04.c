#include <stdio.h>

int main() {
    int vetor[15];
    int posicoes[15]; // Vetor para guardar as posições encontradas
    int i;
    int cont_posicoes = 0;

    printf("Digite 15 numeros inteiros:\n");
    for (i = 0; i < 15; i++) {
        scanf("%d", &vetor[i]);
    }

    // Procura e armazena as posições
    for (i = 0; i < 15; i++) {
        if (vetor[i] == 30) {
            posicoes[cont_posicoes] = i;
            cont_posicoes++;
        }
    }

    // Imprime os resultados
    if (cont_posicoes == 0) {
        printf("\nO numero 30 nao foi encontrado.\n");
    } else {
        printf("\nO numero 30 foi encontrado na(s) seguinte(s) posicao(oes):\n");
        for (i = 0; i < cont_posicoes; i++) {
            printf("%d ", posicoes[i]);
        }
        printf("\n");
    }

    return 0;
}