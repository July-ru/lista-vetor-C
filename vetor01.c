#include <stdio.h>

int main() {
    int vetor[10];
    int i, maior, posicao;

    printf("Digite 10 numeros inteiros:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &vetor[i]);
    }

    // Inicializa maior e posicao com o primeiro elemento
    maior = vetor[0];
    posicao = 0;

    // Procura o maior elemento
    for (i = 1; i < 10; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
            posicao = i;
        }
    }

    // Imprime o vetor
    printf("\nVetor: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", vetor[i]);
    }

    // Mostra o maior elemento e sua posição
    printf("\nMaior elemento: %d", maior);
    printf("\nPosicao do maior elemento: %d\n", posicao);

    return 0;
}

