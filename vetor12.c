#include <stdio.h>

/* 12. Leia 10 números inteiros e armazene em um vetor v. Crie dois novos vetores v1 e v2. Copie
os valores ímpares de v para v1, e os valores pares de v para v2. Note que cada um dos
vetores v1 e v2 têm no máximo 10 elementos, mas nem todos os elementos são utilizados.
No final escreva os elementos UTILIZADOS de v1 e v2.
*/

int main() {
    int v[10], v1[10], v2[10];
    int i, j = 0, k = 0;

    // Leitura do vetor v
    printf("Digite 10 numeros inteiros:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &v[i]);
    }

    // Separar valores ímpares e pares
    for (i = 0; i < 10; i++) {
        if (v[i] % 2 != 0) { // ímpar
            v1[j++] = v[i];
        } else { // par
            v2[k++] = v[i];
        }
    }

    // Exibir elementos utilizados de v1
    printf("\nValores impares (v1):\n");
    for (i = 0; i < j; i++) {
        printf("%d ", v1[i]);
    }

    // Exibir elementos utilizados de v2
    printf("\n\nValores pares (v2):\n");
    for (i = 0; i < k; i++) {
        printf("%d ", v2[i]);
    }

    printf("\n");
    return 0;
}
