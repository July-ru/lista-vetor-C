#include <stdio.h>
#include <math.h>

// 11 - Leia 10 números inteiros e armazene em um vetor. Em seguida escreva os elementos que são primos e suas respectivas posições no vetor.
int ehPrimo(int n) {
    int i;

    if (n <= 1) return 0; // não é primo
    if (n == 2) return 1; // 2 é primo

    // Se for par e maior que 2, não é primo
    if (n % 2 == 0) return 0;

    // Testa divisores até a raiz quadrada de n
    for (i = 3; i <= sqrt(n); i += 2) {
        if (n % i == 0)
            return 0;
    }

    return 1; // é primo
}

int main() {
    int vetor[10];
    int i;

    // Leitura do vetor
    printf("Digite 10 numeros inteiros:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &vetor[i]);
    }

    // Verifica e mostra os números primos
    printf("\nNumeros primos e suas posicoes:\n");
    int encontrou = 0;
    for (i = 0; i < 10; i++) {
        if (ehPrimo(vetor[i])) {
            printf("Valor %d na posicao %d\n", vetor[i], i);
            encontrou = 1;
        }
    }

    if (!encontrou) {
        printf("Nenhum numero primo encontrado.\n");
    }

    return 0;
}
