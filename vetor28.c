#include <stdio.h>

/* 28. Faça um programa que receba do usuário um vetor x com 10 posições. Em seguida deverá
ser impresso o maior e o menor elemento do vetor.
*/

int main() {
    int x[10];

    // leitura do vetor
    printf("Digite 10 números inteiros para o vetor:\n");
    for(int i = 0; i < 10; i++) {
        printf("x[%d]: ", i);
        scanf("%d", &x[i]);
    }

    // inicializa maior e menor com o primeiro elemento
    int maior = x[0];
    int menor = x[0];

    // percorre o vetor para encontrar maior e menor
    for(int i = 1; i < 10; i++) {
        if(x[i] > maior) {
            maior = x[i];
        }
        if(x[i] < menor) {
            menor = x[i];
        }
    }

    // Exibe os resultados
    printf("Maior elemento: %d\n", maior);
    printf("Menor elemento: %d\n", menor);

    return 0;
}

