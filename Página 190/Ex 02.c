#include <stdio.h>

int main() {
    int vetor[7];
    int i;
    
    // Arrays de strings para armazenar os resultados
    char mult2[50] = "", mult3[50] = "", mult2e3[50] = "";
    char temp[5];

    printf("Digite 7 numeros inteiros:\n");
    for (i = 0; i < 7; i++) {
        scanf("%d", &vetor[i]);
    }

    // Processa todos os números em uma única passagem
    for (i = 0; i < 7; i++) {
        int e_mult_de_2 = (vetor[i] % 2 == 0);
        int e_mult_de_3 = (vetor[i] % 3 == 0);

        // Converte o número para string e concatena
        sprintf(temp, "%d ", vetor[i]);

        if (e_mult_de_2 && e_mult_de_3) {
            strcat(mult2e3, temp);
        }
        if (e_mult_de_2) {
            strcat(mult2, temp);
        }
        if (e_mult_de_3) {
            strcat(mult3, temp);
        }
    }

    // Imprime os resultados
    printf("\nMultiplos de 2: %s\n", mult2);
    printf("Multiplos de 3: %s\n", mult3);
    printf("Multiplos de 2 e 3: %s\n", mult2e3);
    
    return 0;
}