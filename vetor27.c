#include <stdio.h>

/* 27. Faça um programa que leia um vetor de 8 posições e em seguida leia também dois valores X
e Y quaisquer correspondentes a duas posições no vetor. Ao final seu programa deverá
escrever a soma dos valores encontrados nas respectivas posições X e Y.
*/

int main() {
    int vetor[8];
    int x, y;

    // Leitura do vetor
    printf("Digite 8 números inteiros para o vetor:\n");
    for(int i = 0; i < 8; i++) {
        printf("Vetor[%d]: ", i);
        scanf("%d", &vetor[i]);
    }

    // Leitura das posições X e Y
    do {
        printf("Digite a posição X (0 a 7): ");
        scanf("%d", &x);
    } while(x < 0 || x > 7);

    do {
        printf("Digite a posição Y (0 a 7): ");
        scanf("%d", &y);
    } while(y < 0 || y > 7);

    // Calcula a soma dos elementos nas posições X e Y
    int soma = vetor[x] + vetor[y];

    // Exibe o resultado
    printf("Soma dos elementos nas posições %d e %d: %d\n", x, y, soma);

    return 0;
}
