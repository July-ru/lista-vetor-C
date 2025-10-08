#include <stdio.h>

// 15. Leia um vetor com 20 números inteiros. Escreva os elementos do vetor eliminando elementos repetidos.

int main() {
    int vetor[20];
    int i, j;
    int repetido;

    // Leitura dos 20 números
    printf("Digite 20 números inteiros:\n");
    for(i = 0; i < 20; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    // Exibe elementos sem repetição
    printf("\nVetor sem elementos repetidos:\n");
    for(i = 0; i < 20; i++) {
        repetido = 0;
        // Verifica se o elemento já apareceu antes
        for(j = 0; j < i; j++) {
            if(vetor[i] == vetor[j]) {
                repetido = 1;
                break;
            }
        }
        // Se não for repetido, imprime
        if(!repetido) {
            printf("%d ", vetor[i]);
        }
    }
    printf("\n");

    return 0;
}

