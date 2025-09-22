#include <stdio.h>
#include <stdbool.h> // Permite usar 'true' e 'false'

// Função auxiliar: verifica se uma matrícula existe em um vetor
// Retorna 'true' se encontrar, 'false' caso contrário.
bool buscaMatricula(int matricula_procurada, int turma[], int tamanho_turma) {
    for (int i = 0; i < tamanho_turma; i++) {
        if (turma[i] == matricula_procurada) {
            return true; // Encontrou!
        }
    }
    return false; // Não encontrou
}

int main() {
    int logica[15];
    int programacao[10];
    int i;
    bool encontrou_algum = false;

    // 1. Ler as matrículas dos 15 alunos de Lógica
    printf("Digite as 15 matriculas dos alunos de Logica:\n");
    for (i = 0; i < 15; i++) {
        scanf("%d", &logica[i]);
    }

    // 2. Ler as matrículas dos 10 alunos de Programação
    printf("\nDigite as 10 matriculas dos alunos de Linguagem de Programacao:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &programacao[i]);
    }

    printf("\nAlunos cursando AMBAS as disciplinas:\n");

    // 3. Para cada aluno de Lógica, usa a função para ver se ele está na turma de Programação
    for (i = 0; i < 15; i++) {
        if (buscaMatricula(logica[i], programacao, 10)) {
            printf("%d\n", logica[i]);
            encontrou_algum = true;
        }
    }

    if (!encontrou_algum) {
        printf("Nenhum aluno encontrado em ambas as disciplinas.\n");
    }

    return 0;
}