#include <stdio.h>

/* 24. Faça um programa que leia dois números n e m e:
- Crie e leia um vetor de inteiros de n posições;
- Crie e leia um vetor de inteiros de m posições;
- Crie e construa um vetor de inteiros que seja a interseção entre os dois vetores
anteriores, ou seja, que contém apenas os números que estão em ambos os vetores. Não
deve conter números repetidos.
Na sua função main(), imprima os três vetores criados.
*/ 

// Função para ler um vetor de inteiros
void lerVetor(int vetor[], int n, char nome[]) {
    for(int i = 0; i < n; i++) {
        printf("%s[%d]: ", nome, i);
        scanf("%d", &vetor[i]);
    }
}

// Função para mostrar um vetor
void mostrarVetor(int vetor[], int n, char nome[]) {
    printf("%s: ", nome);
    for(int i = 0; i < n; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

// Função para verificar se um número já está em um vetor
int existeNoVetor(int vetor[], int tamanho, int num) {
    for(int i = 0; i < tamanho; i++) {
        if(vetor[i] == num) return 1;
    }
    return 0;
}

// Função para calcular a interseção de dois vetores
int intersecaoVetores(int vetor1[], int n, int vetor2[], int m, int intersecao[]) {
    int tamanho = 0;
    for(int i = 0; i < n; i++) {
        // Verifica se o elemento de vetor1 está em vetor2 e não foi adicionado ainda
        if(existeNoVetor(vetor2, m, vetor1[i]) && !existeNoVetor(intersecao, tamanho, vetor1[i])) {
            intersecao[tamanho] = vetor1[i];
            tamanho++;
        }
    }
    return tamanho; // retorna o tamanho do vetor de interseção
}

int main() {
    int n, m;

    // Leitura dos tamanhos
    printf("Digite o tamanho do primeiro vetor: ");
    scanf("%d", &n);
    printf("Digite o tamanho do segundo vetor: ");
    scanf("%d", &m);

    int vetor1[n], vetor2[m], intersecao[ (n < m) ? n : m ]; // tamanho máximo da interseção

    // Leitura dos vetores
    printf("\nDigite os elementos do primeiro vetor:\n");
    lerVetor(vetor1, n, "V1");

    printf("\nDigite os elementos do segundo vetor:\n");
    lerVetor(vetor2, m, "V2");

    // Calcula a interseção
    int tamanhoIntersecao = intersecaoVetores(vetor1, n, vetor2, m, intersecao);

    // Exibição dos vetores
    printf("\n");
    mostrarVetor(vetor1, n, "Vetor 1");
    mostrarVetor(vetor2, m, "Vetor 2");
    mostrarVetor(intersecao, tamanhoIntersecao, "Interseção");

    return 0;
}
