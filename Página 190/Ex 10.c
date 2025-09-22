#include <stdio.h>

// Função para somar os pares de um vetor
int somarPares(int v[], int tam) {
    int soma = 0;
    for (int i = 0; i < tam; i++) {
        if (v[i] % 2 == 0) soma += v[i];
    }
    return soma;
}

// Função para somar todos os elementos de um vetor
int somarTodos(int v[], int tam) {
    int soma = 0;
    for (int i = 0; i < tam; i++) {
        soma += v[i];
    }
    return soma;
}

// Função que conta quantos elementos do vetor 'divisores' são divisores de 'numero'
int contarDivisores(int numero, int divisores[], int tam_div) {
    int contador = 0;
    for (int i = 0; i < tam_div; i++) {
        if (divisores[i] != 0 && numero % divisores[i] == 0) {
            contador++;
        }
    }
    return contador;
}

int main() {
    int vetor1[10], vetor2[5];
    int resultante1[2], resultante2[10];
    int i;

    printf("Digite 10 numeros para o primeiro vetor:\n");
    for (i = 0; i < 10; i++) scanf("%d", &vetor1[i]);

    printf("Digite 5 numeros para o segundo vetor:\n");
    for (i = 0; i < 5; i++) scanf("%d", &vetor2[i]);
    
    // Calcula usando as funções
    resultante1[0] = somarPares(vetor1, 10);
    resultante1[1] = somarTodos(vetor2, 5);

    for (i = 0; i < 10; i++) {
        resultante2[i] = contarDivisores(vetor1[i], vetor2, 5);
    }
    
    // Mostra os resultados
    printf("\nPrimeiro vetor resultante (Soma pares V1 | Soma todos V2):\n");
    printf("[%d, %d]\n", resultante1[0], resultante1[1]);

    printf("\nSegundo vetor resultante (Contagem de divisores):\n");
    for (i = 0; i < 10; i++) {
        printf("Num %d (de v1) tem %d divisores em v2.\n", vetor1[i], resultante2[i]);
    }
    
    return 0;
}