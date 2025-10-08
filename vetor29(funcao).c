#include <stdio.h>

// questão 29 com função

// Função para ler um vetor de inteiros
void lerVetor(int vetor[], int n, char nome[]) {
    printf("Digite %d números para o vetor %s:\n", n, nome);
    for(int i = 0; i < n; i++) {
        printf("%s[%d]: ", nome, i);
        scanf("%d", &vetor[i]);
    }
}

// Função para exibir um vetor
void mostrarVetor(int vetor[], int n, char nome[]) {
    printf("%s: ", nome);
    for(int i = 0; i < n; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

// Função para montar o vetor resultante (pares = vetor1, ímpares = vetor2)
void montarVetor3(int vetor1[], int vetor2[], int vetor3[], int n) {
    for(int i = 0; i < n; i++) {
        if(i % 2 == 0) {
            vetor3[i] = vetor1[i];
        } else {
            vetor3[i] = vetor2[i];
        }
    }
}

int main() {
    int n = 10;
    int vetor1[10], vetor2[10], vetor3[10];

    lerVetor(vetor1, n, "V1");
    lerVetor(vetor2, n, "V2");

    montarVetor3(vetor1, vetor2, vetor3, n);

    printf("\n");
    mostrarVetor(vetor1, n, "Vetor 1");
    mostrarVetor(vetor2, n, "Vetor 2");
    mostrarVetor(vetor3, n, "Vetor 3 (resultado)");

    return 0;
}
