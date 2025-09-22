Com certeza. Aqui estão duas soluções simples e distintas em C para cada um dos três exercícios finais.

Exercício 8
Crie um programa que preencha duas matrizes 3 × 8 com números inteiros, calcule e mostre: a soma das duas matrizes, resultando em uma terceira matriz; a diferença das duas matrizes, resultando em uma quarta matriz.

Solução 8.A: Laços de Repetição Combinados
Esta solução realiza a leitura das duas matrizes e, em seguida, utiliza um único conjunto de laços aninhados para calcular tanto a soma quanto a diferença, otimizando o processamento.

C

#include <stdio.h>

#define LINHAS 3
#define COLUNAS 8

int main() {
    int A[LINHAS][COLUNAS], B[LINHAS][COLUNAS];
    int SOMA[LINHAS][COLUNAS], DIFERENCA[LINHAS][COLUNAS];
    int i, j;

    // Leitura da primeira matriz (A)
    printf("Digite os elementos da primeira matriz 3x8:\n");
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Leitura da segunda matriz (B)
    printf("\nDigite os elementos da segunda matriz 3x8:\n");
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Cálculo da soma e da diferença
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            SOMA[i][j] = A[i][j] + B[i][j];
            DIFERENCA[i][j] = A[i][j] - B[i][j];
        }
    }

    // Impressão da matriz SOMA
    printf("\n--- Matriz Soma (A + B) ---\n");
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("%4d ", SOMA[i][j]);
        }
        printf("\n");
    }

    // Impressão da matriz DIFERENÇA
    printf("\n--- Matriz Diferenca (A - B) ---\n");
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("%4d ", DIFERENCA[i][j]);
        }
        printf("\n");
    }

    return 0;
}
Solução 8.B: Usando Funções para Modularizar
Esta abordagem é mais organizada, pois cria funções específicas para cada tarefa (preencher, somar, subtrair, imprimir), tornando o código principal mais limpo e legível.

C

#include <stdio.h>

#define LINHAS 3
#define COLUNAS 8

// Função para preencher uma matriz
void preencherMatriz(int matriz[LINHAS][COLUNAS], const char* nome) {
    printf("Digite os elementos da matriz %s:\n", nome);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }
}

// Função para imprimir uma matriz
void imprimirMatriz(int matriz[LINHAS][COLUNAS], const char* titulo) {
    printf("\n--- %s ---\n", titulo);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int A[LINHAS][COLUNAS], B[LINHAS][COLUNAS];
    int SOMA[LINHAS][COLUNAS], DIFERENCA[LINHAS][COLUNAS];
    
    preencherMatriz(A, "A");
    preencherMatriz(B, "B");

    // Lógica de cálculo
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            SOMA[i][j] = A[i][j] + B[i][j];
            DIFERENCA[i][j] = A[i][j] - B[i][j];
        }
    }

    imprimirMatriz(SOMA, "Matriz Soma (A + B)");
    imprimirMatriz(DIFERENCA, "Matriz Diferenca (A - B)");

    return 0;
}