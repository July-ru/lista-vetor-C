#include <stdio.h>

// 8. Faça um programa que leia um vetor de 10 posições e verifique se existem valores iguais e os escreva.

int main() {
    int vetor[10];
    int i, j;
    int repetido = 0; // flag para saber se houve valores iguais

    // leitura do vetor
    printf("Digite 10 numeros inteiros:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &vetor[i]);
    }

    // Verificação de valores repetidos
    printf("\nValores repetidos encontrados:\n");
    for (i = 0; i < 10; i++) {
        for (j = i + 1; j < 10; j++) {
            if (vetor[i] == vetor[j]) {
                printf("%d\n", vetor[i]);
                repetido = 1;
                break; // evita mostrar o mesmo número várias vezes
            }
        }
    }

    if (!repetido) {
        printf("Nenhum valor repetido encontrado.\n");
    }

    return 0;
}
