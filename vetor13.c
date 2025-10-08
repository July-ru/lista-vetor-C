#include <stdio.h>

/*
13. Leia dois vetores de inteiros X e Y, cada um com 5 elementos (assuma que o usuário não
informa elementos repetidos). Calcule e mostre os vetores resultantes em cada caso abaixo:
- Soma entre X e Y: soma de cada elemento de X com o elemento da mesma posição
em Y.
- Produto entre X e Y: multiplicação de cada elemento de X com o elemento da
mesma posição em Y.
- Diferença entre X e Y: todos os elementos de X que não existam em Y.
- Interseção entre X e Y: apenas os elementos que aparecem nos dois vetores.
- União entre X e Y: todos os elementos de X, e todos os elementos de Y que não
estão em X.
*/

int main() {
    int X[5], Y[5];
    int soma[5], produto[5];
    int diferenca[5], intersecao[5], uniao[10];
    int i, j, k;

    // Leitura dos vetores X e Y
    printf("Digite 5 elementos do vetor X:\n");
    for (i = 0; i < 5; i++) scanf("%d", &X[i]);

    printf("\nDigite 5 elementos do vetor Y:\n");
    for (i = 0; i < 5; i++) scanf("%d", &Y[i]);

    // Soma e produto
    for (i = 0; i < 5; i++) {
        soma[i] = X[i] + Y[i];
        produto[i] = X[i] * Y[i];
    }

    // Diferença (elementos de X que não estão em Y)
    k = 0;
    for (i = 0; i < 5; i++) {
        int encontrado = 0;
        for (j = 0; j < 5; j++) {
            if (X[i] == Y[j]) {
                encontrado = 1;
                break;
            }
        }
        if (!encontrado) diferenca[k++] = X[i];
    }
    int tamanhoDiferenca = k;

    // Interseção (elementos que aparecem nos dois vetores)
    k = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (X[i] == Y[j]) {
                intersecao[k++] = X[i];
                break;
            }
        }
    }
    int tamanhoIntersecao = k;

    // União (todos os elementos de X + elementos de Y que não estão em X)
    k = 0;
    for (i = 0; i < 5; i++) uniao[k++] = X[i];

    for (i = 0; i < 5; i++) {
        int existe = 0;
        for (j = 0; j < 5; j++) {
            if (Y[i] == X[j]) {
                existe = 1;
                break;
            }
        }
        if (!existe) uniao[k++] = Y[i];
    }
    int tamanhoUniao = k;

    // Exibir resultados
    printf("\nSoma X + Y: ");
    for (i = 0; i < 5; i++) printf("%d ", soma[i]);

    printf("\nProduto X * Y: ");
    for (i = 0; i < 5; i++) printf("%d ", produto[i]);

    printf("\nDiferenca X - Y: ");
    for (i = 0; i < tamanhoDiferenca; i++) printf("%d ", diferenca[i]);

    printf("\nIntersecao X e Y: ");
    for (i = 0; i < tamanhoIntersecao; i++) printf("%d ", intersecao[i]);

    printf("\nUniao X e Y: ");
    for (i = 0; i < tamanhoUniao; i++) printf("%d ", uniao[i]);

    printf("\n");

    return 0;
}
