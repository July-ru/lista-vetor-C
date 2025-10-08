#include <stdio.h>

// 7. Faça um programa que receba do usuário dois arrays, A e B, com 10 números inteiros cada.
// Crie um novo array C calculando C = A - B. Mostre na tela os dados do array C.

int main() {
    int A[10], B[10], C[10];
    int i;

    // Leitura do vetor A
    printf("Digite 10 numeros inteiros para o vetor A:\n");
    for (i = 0; i < 10; i++) {
        printf("A[%d]: ", i);
        scanf("%d", &A[i]);
    }

    // Leitura do vetor B
    printf("\nDigite 10 numeros inteiros para o vetor B:\n");
    for (i = 0; i < 10; i++) {
        printf("B[%d]: ", i);
        scanf("%d", &B[i]);
    }

    // Calcula o vetor C = A - B
    printf("\nCalculando C = A - B:\n");
    for (i = 0; i < 10; i++) {
        C[i] = A[i] - B[i];
        printf("C[%d] = A[%d] - B[%d] = %d - %d = %d\n",
               i, i, i, A[i], B[i], C[i]);
    }

    // Exibe o vetor C
    printf("\nVetor resultante C:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", C[i]);
    }

    printf("\n");
    return 0;
}
