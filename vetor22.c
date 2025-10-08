#include <stdio.h>

/* 22. Faça um programa que leia um número n e: 
- Crie e leia um vetor de inteiro de n posições; 
- Conte os múltiplos de um número inteiro x num vetor e mostre-os na tela. 
Na sua função main(), mostre quantos múltiplos foram encontrados.
*/

// Função para ler um vetor de inteiros
void lerVetor(int vetor[], int n) {
    for(int i = 0; i < n; i++) {
        printf("Digite o elemento %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }
}

// Função para contar e mostrar múltiplos de x no vetor
int mostrarMultiplos(int vetor[], int n, int x) {
    int contador = 0;
    printf("Múltiplos de %d no vetor: ", x);
    for(int i = 0; i < n; i++) {
        if(vetor[i] % x == 0) {
            printf("%d ", vetor[i]);
            contador++;
        }
    }
    printf("\n");
    return contador;
}

int main() {
    int n, x;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    if(n <= 0) {
        printf("Tamanho inválido!\n");
        return 1;
    }

    int vetor[n];

    // Leitura do vetor
    lerVetor(vetor, n);

    // Leitura do número para múltiplos
    printf("Digite o número para verificar múltiplos: ");
    scanf("%d", &x);

    // Contagem e exibição dos múltiplos
    int totalMultiplos = mostrarMultiplos(vetor, n, x);

    // Mostra quantos múltiplos foram encontrados
    printf("Total de múltiplos de %d encontrados: %d\n", x, totalMultiplos);

    return 0;
}
