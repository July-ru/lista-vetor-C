#include <stdio.h>

/* 23. Faça um programa que leia dois números a e b (positivos menores que 10000) e:
- Crie um vetor onde cada posição é um algarismo do número. A primeira posição é o
algarismo menos significativo;
- Crie um vetor que seja a soma de a e b, mas faça-o usando apenas os vetores construídos
anteriormente.
*/

int main() {
    int a, b;
    int vetorA[5], vetorB[5], vetorSoma[6]; // 5 dígitos para a/b, 6 para soma (possível carry)
    int i;

    // Leitura dos números
    do {
        printf("Digite um número positivo menor que 10000 para a: ");
        scanf("%d", &a);
    } while(a < 0 || a >= 10000);

    do {
        printf("Digite um número positivo menor que 10000 para b: ");
        scanf("%d", &b);
    } while(b < 0 || b >= 10000);

    // Inicializa os vetores com zeros
    for(i = 0; i < 5; i++) {
        vetorA[i] = 0;
        vetorB[i] = 0;
        vetorSoma[i] = 0;
    }
    vetorSoma[5] = 0; // último possível carry

    // Preenche os vetores de dígitos (menos significativo na posição 0)
    int tempA = a, tempB = b;
    for(i = 0; tempA > 0; i++) {
        vetorA[i] = tempA % 10;
        tempA /= 10;
    }
    for(i = 0; tempB > 0; i++) {
        vetorB[i] = tempB % 10;
        tempB /= 10;
    }

    // Soma dígito a dígito
    int carry = 0;
    for(i = 0; i < 5; i++) {
        int soma = vetorA[i] + vetorB[i] + carry;
        vetorSoma[i] = soma % 10;
        carry = soma / 10;
    }
    vetorSoma[5] = carry; // último dígito se houver carry

    // Exibe os vetores
    printf("\nVetor de a (menos significativo na posição 0): ");
    for(i = 0; i < 5; i++) printf("%d ", vetorA[i]);

    printf("\nVetor de b (menos significativo na posição 0): ");
    for(i = 0; i < 5; i++) printf("%d ", vetorB[i]);

    printf("\nVetor da soma: ");
    if(vetorSoma[5] != 0) printf("%d ", vetorSoma[5]); // printa carry se houver
    for(i = 4; i >= 0; i--) printf("%d ", vetorSoma[i]); // do mais significativo ao menos

    printf("\n");

    return 0;
}
