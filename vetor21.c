#include <stdio.h>

/* 21. Ler um conjunto de números reais, armazenando-o em vetor e calcular o quadrado das
componentes deste vetor, armazenando o resultado em outro vetor. Os conjuntos têm no
máximo 20 elementos. Imprimir todos os conjuntos.
*/

// Função para ler um vetor de números reais
void lerVetor(float vetor[], int n, char nome[]) {
    printf("Digite os %d elementos do vetor %s:\n", n, nome);
    for(int i = 0; i < n; i++) {
        printf("%s[%d]: ", nome, i);
        scanf("%f", &vetor[i]);
    }
}

// Função para calcular o quadrado dos elementos de um vetor
void calcularQuadrado(float vetorOrig[], float vetorQuad[], int n) {
    for(int i = 0; i < n; i++) {
        vetorQuad[i] = vetorOrig[i] * vetorOrig[i];
    }
}

// Função para mostrar um vetor
void mostrarVetor(float vetor[], int n, char nome[]) {
    printf("%s: ", nome);
    for(int i = 0; i < n; i++) {
        printf("%.2f ", vetor[i]);
    }
    printf("\n");
}

int main() {
    int n;
    float vetor[20], vetorQuadrado[20];

    printf("Quantos elementos o vetor terá (máximo 20)? ");
    scanf("%d", &n);

    if(n > 20 || n <= 0) {
        printf("Número inválido de elementos!\n");
        return 1;
    }

    // Leitura do vetor
    lerVetor(vetor, n, "Original");

    // Cálculo do quadrado
    calcularQuadrado(vetor, vetorQuadrado, n);

    // Exibição dos vetores
    mostrarVetor(vetor, n, "Vetor Original");
    mostrarVetor(vetorQuadrado, n, "Vetor ao Quadrado");

    return 0;
}
