#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[50];
    float notas[5];
    float media;
} Aluno;

// Função que retorna a string da situação do aluno
const char* getSituacao(float media) {
    if (media >= 7.0) return "Aprovado";
    if (media < 3.0) return "Reprovado";
    return "Exame";
}

int main() {
    Aluno turma[15];
    int i, j;
    float soma_geral_turma = 0;

    // Leitura dos dados
    for (i = 0; i < 15; i++) {
        printf("Digite o nome do aluno %d: ", i + 1);
        scanf(" %[^\n]", turma[i].nome);
        printf("Digite as 5 notas de %s: ", turma[i].nome);
        float soma_notas = 0;
        for (j = 0; j < 5; j++) {
            scanf("%f", &turma[i].notas[j]);
            soma_notas += turma[i].notas[j];
        }
        turma[i].media = soma_notas / 5.0;
        soma_geral_turma += turma[i].media;
    }

    // Impressão dos resultados
    printf("\n--- Boletim da Turma ---\n");
    for (i = 0; i < 15; i++) {
        printf("Aluno: %-20s | Media: %.1f | Situacao: %s\n",
               turma[i].nome, turma[i].media, getSituacao(turma[i].media));
    }

    printf("\nMedia geral da classe: %.2f\n", soma_geral_turma / 15.0);

    return 0;
}