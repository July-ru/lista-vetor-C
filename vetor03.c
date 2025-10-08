#include <stdio.h>

// 3. Leia um vetor de 10 posições. Contar e escrever quantos valores pares ele possui.

int main() {
    int vetor[10];
    int i, qtdPares = 0;

    // Leitura do vetor
    printf("Digite 10 numeros inteiros:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &vetor[i]);
    }

    // Contagem dos pares
    for (i = 0; i < 10; i++) {
        if (vetor[i] % 2 == 0) {
            qtdPares++;
        }
    }

    // Resultado
    printf("\nO vetor possui %d valores pares.\n", qtdPares);

    return 0;
}

