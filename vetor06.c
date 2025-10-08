#include <stdio.h>

// 6. Considere um vetor A com 11 elementos onde A1 < A2 < < A6 > A7 > A8 >> A11, ou seja, está ordenado em ordem crescente
// até o sexto elemento, e a partir desse elemento está ordenado em ordem decrescente.
// Dado o vetor da questão anterior, proponha um algoritmo para ordenar os elementos.

#define TAM 11

// Função para inverter uma parte do vetor
void inverter(int v[], int inicio, int fim) {
    int i, temp;
    for (i = 0; i < (fim - inicio + 1) / 2; i++) {
        temp = v[inicio + i];
        v[inicio + i] = v[fim - i];
        v[fim - i] = temp;
    }
}

// Função para "mesclar" duas partes crescentes em uma só ordenada
void merge(int v[], int inicio1, int fim1, int inicio2, int fim2, int resultado[]) {
    int i = inicio1, j = inicio2, k = 0;

    while (i <= fim1 && j <= fim2) {
        if (v[i] < v[j])
            resultado[k++] = v[i++];
        else
            resultado[k++] = v[j++];
    }

    while (i <= fim1) resultado[k++] = v[i++];
    while (j <= fim2) resultado[k++] = v[j++];
}

int main() {
    int A[TAM] = {1, 3, 5, 8, 12, 15, 14, 10, 7, 4, 2};
    int ordenado[TAM];
    int i;

    printf("Vetor original:\n");
    for (i = 0; i < TAM; i++) printf("%d ", A[i]);
    printf("\n");

    // 1. Inverter a segunda parte (posições 6 a 10)
    inverter(A, 6, 10);

    // 2. Unir as duas partes já crescentes
    merge(A, 0, 5, 6, 10, ordenado);

    // 3. Exibir vetor ordenado
    printf("\nVetor ordenado:\n");
    for (i = 0; i < TAM; i++) printf("%d ", ordenado[i]);
    printf("\n");

    return 0;
}
