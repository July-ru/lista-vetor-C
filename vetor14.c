#include <stdio.h>

// 14. Leia um vetor com 10 números de ponto flutuante, ordene os elementos deste vetor, e no final escreva os elementos do vetor ordenado.

int main() {
    float vetor[10];
    int i, j;
    float temp;

    // Leitura dos 10 números
    printf("Digite 10 números de ponto flutuante:\n");
    for(i = 0; i < 10; i++) {
        printf("Número %d: ", i + 1);
        scanf("%f", &vetor[i]);
    }

    // Ordenação usando Bubble Sort
    for(i = 0; i < 9; i++) { // Passes
        for(j = 0; j < 9 - i; j++) { // Comparações
            if(vetor[j] > vetor[j + 1]) {
                // Troca os elementos
                temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }

    // Exibe o vetor ordenado
    printf("\nVetor ordenado:\n");
    for(i = 0; i < 10; i++) {
        printf("%.2f ", vetor[i]);
    }
    printf("\n");

    return 0;
}

