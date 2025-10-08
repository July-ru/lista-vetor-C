#include <stdio.h>

// 4. Leia um vetor de 10 posições e atribua valor 0 para todos os elementos que possuírem valores negativos.

int main() {
    int vetor[10];
    int i;

    printf("Digite 10 numeros inteiros (positivos ou negativos):\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &vetor[i]);
    }

    // Substitui valores negativos por 0
    for (i = 0; i < 10; i++) {
        if (vetor[i] < 0) {
            vetor[i] = 0;
        }
    }

    // Imprime o vetor atualizado
    printf("\nVetor apos substituir valores negativos por 0:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", vetor[i]);
    }

    printf("\n");
    return 0;
}

