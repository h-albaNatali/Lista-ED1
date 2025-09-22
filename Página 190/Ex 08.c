#include <stdio.h>
#include <string.h>

int main() {
    char nomes[7][50], nome_maior_media[50];
    float medias[7];
    float maior_media = -1.0;
    int i;
    
    // Leitura e processamento em um único bloco
    for (i = 0; i < 7; i++) {
        printf("Nome do aluno %d: ", i + 1);
        scanf(" %[^\n]", nomes[i]);
        printf("Media final de %s: ", nomes[i]);
        scanf("%f", &medias[i]);

        // Verifica se é a maior média até agora
        if (medias[i] > maior_media) {
            maior_media = medias[i];
            strcpy(nome_maior_media, nomes[i]);
        }
    }

    // Apresentação dos resultados
    printf("\nAluno com maior media: %s (%.1f)\n", nome_maior_media, maior_media);
    
    printf("\nAlunos que precisam de exame final:\n");
    for (i = 0; i < 7; i++) {
        if (medias[i] < 7.0) {
            float nota_exame = 10.0 - medias[i];
            printf("- %s precisa tirar %.1f no exame final.\n", nomes[i], nota_exame);
        }
    }

    return 0;
}