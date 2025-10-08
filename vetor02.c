#include <stdio.h>

int main() {
    int vetor1[100], vetor2[100];
    int n, i, j = 0;

    // Ler quantidade de números
    printf("Quantos numeros deseja ler (maximo 100)? ");
    scanf("%d", &n);

    if (n > 100 || n <= 0) {
        printf("Valor invalido!\n");
        return 1;
    }

    // Ler os números (entre 0 e 50)
    printf("Digite %d numeros inteiros no intervalo [0,50]:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &vetor1[i]);
        if (vetor1[i] < 0 || vetor1[i] > 50) {
            printf("Numero fora do intervalo!\n");
            return 1;
        }
    }

    // Preencher vetor2 com apenas os ímpares
    for (i = 0; i < n; i++) {
        if (vetor1[i] % 2 != 0) {
            vetor2[j] = vetor1[i];
            j++;
        }
    }

    // Imprime vetor1
    printf("\nVetor 1 (todos os numeros):\n");
    for (i = 0; i < n; i++) {
        printf("%3d ", vetor1[i]);
        if ((i + 1) % 10 == 0) printf("\n"); // quebra de linha a cada 10 elementos
    }

    // Imprime vetor2
    printf("\n\nVetor 2 (apenas impares):\n");
    for (i = 0; i < j; i++) {
        printf("%3d ", vetor2[i]);
        if ((i + 1) % 10 == 0) printf("\n");
    }

    printf("\n");
    return 0;
}

