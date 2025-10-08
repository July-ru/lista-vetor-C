#include <stdio.h>

/* 19. Ler dois conjuntos de números reais, armazenando-os em vetores e calcular o produto
escalar entre eles. Os conjuntos têm no máximo 20 elementos. Imprimir os dois conjuntos e
o produto escalar, sendo que o produto escalar é dado por: x1 _ y1 + x2 _ y2 + ::: +xn _ yn.
*/

// Função que calcula o produto escalar de dois vetores
float produtoEscalar(float vetorX[], float vetorY[], int n) {
    float resultado = 0.0;
    for(int i = 0; i < n; i++) {
        resultado += vetorX[i] * vetorY[i];
    }
    return resultado;
}

int main() {
    int n;
    float vetorX[20], vetorY[20];

    // Solicita o tamanho dos vetores
    printf("Quantos elementos os vetores terão (máximo 20)? ");
    scanf("%d", &n);

    if(n > 20 || n <= 0) {
        printf("Número inválido de elementos!\n");
        return 1;
    }

    // Leitura do primeiro vetor
    printf("Digite os %d elementos do primeiro vetor:\n", n);
    for(int i = 0; i < n; i++) {
        printf("X[%d]: ", i);
        scanf("%f", &vetorX[i]);
    }

    // Leitura do segundo vetor
    printf("Digite os %d elementos do segundo vetor:\n", n);
    for(int i = 0; i < n; i++) {
        printf("Y[%d]: ", i);
        scanf("%f", &vetorY[i]);
    }

    // Exibe os vetores
    printf("\nVetor X: ");
    for(int i = 0; i < n; i++) {
        printf("%.2f ", vetorX[i]);
    }

    printf("\nVetor Y: ");
    for(int i = 0; i < n; i++) {
        printf("%.2f ", vetorY[i]);
    }

    // Calcula e exibe o produto escalar usando a função
    float resultado = produtoEscalar(vetorX, vetorY, n);
    printf("\n\nProduto escalar: %.2f\n", resultado);

    return 0;
}


