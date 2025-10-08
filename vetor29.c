#include <stdio.h>

/* 29. Faça um programa que leia dois vetores de 10 posições e calcule outro vetor contendo, nas
posições pares os valores do primeiro e nas posições impares os valores do segundo.
*/

int main() {
    int vetor1[10], vetor2[10], vetor3[10];

    // Leitura do primeiro vetor
    printf("Digite 10 números para o primeiro vetor:\n");
    for(int i = 0; i < 10; i++) {
        printf("Vetor1[%d]: ", i);
        scanf("%d", &vetor1[i]);
    }

    // Leitura do segundo vetor
    printf("\nDigite 10 números para o segundo vetor:\n");
    for(int i = 0; i < 10; i++) {
        printf("Vetor2[%d]: ", i);
        scanf("%d", &vetor2[i]);
    }

    // Preenche o terceiro vetor: posições pares = vetor1, ímpares = vetor2
    for(int i = 0; i < 10; i++) {
        if(i % 2 == 0) {
            vetor3[i] = vetor1[i];
        } else {
            vetor3[i] = vetor2[i];
        }
    }

    // Exibe o terceiro vetor
    printf("\nVetor resultante:\n");
    for(int i = 0; i < 10; i++) {
        printf("Vetor3[%d] = %d\n", i, vetor3[i]);
    }

    return 0;
}


