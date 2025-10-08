#include <stdio.h>

/* 26. Faça um programa que possua um array de nome A que armazene 6 números inteiros. O
programa deve executar os seguintes passos:
(a) Atribua os seguintes valores a este array: 1, 0, 5, -2, -5, 7.
(b) Armazene em uma variável inteira (simples) a soma entre os valores das posições A[0],
A[1] e A[5] do array e mostre na tela esta soma.
(c) Modifique o array na posição 4, atribuindo a esta posição o valor 100.
(d) Mostre na tela cada valor do array A, um em cada linha.
*/

int main() {
    int A[6]; // array com 6 posições
    int soma;

    // (a) Atribuição dos valores
    A[0] = 1;
    A[1] = 0;
    A[2] = 5;
    A[3] = -2;
    A[4] = -5;
    A[5] = 7;

    // (b) Soma dos valores das posições A[0], A[1] e A[5]
    soma = A[0] + A[1] + A[5];
    printf("Soma de A[0] + A[1] + A[5] = %d\n", soma);

    // (c) Modificar a posição 4
    A[4] = 100;

    // (d) Mostrar cada valor do array em uma linha
    printf("Valores do array A:\n");
    for(int i = 0; i < 6; i++) {
        printf("%d\n", A[i]);
    }

    return 0;
}
