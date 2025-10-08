#include <stdio.h>

// Função para soma elemento a elemento
void somaVetores(int X[], int Y[], int resultado[], int n) {
    for (int i = 0; i < n; i++) {
        resultado[i] = X[i] + Y[i];
    }
}

// Função para produto elemento a elemento
void produtoVetores(int X[], int Y[], int resultado[], int n) {
    for (int i = 0; i < n; i++) {
        resultado[i] = X[i] * Y[i];
    }
}

// Função para diferença (X - Y)
int diferencaVetores(int X[], int Y[], int n, int resultado[]) {
    int k = 0;
    for (int i = 0; i < n; i++) {
        int existe = 0;
        for (int j = 0; j < n; j++) {
            if (X[i] == Y[j]) {
                existe = 1;
                break;
            }
        }
        if (!existe) resultado[k++] = X[i];
    }
    return k; // retorna tamanho do vetor resultado
}

// Função para interseção (elementos comuns)
int intersecaoVetores(int X[], int Y[], int n, int resultado[]) {
    int k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (X[i] == Y[j]) {
                resultado[k++] = X[i];
                break;
            }
        }
    }
    return k;
}

// Função para união
int uniaoVetores(int X[], int Y[], int n, int resultado[]) {
    int k = 0;
    // Adiciona todos os elementos de X
    for (int i = 0; i < n; i++) resultado[k++] = X[i];

    // Adiciona elementos de Y que não estão em X
    for (int i = 0; i < n; i++) {
        int existe = 0;
        for (int j = 0; j < n; j++) {
            if (Y[i] == X[j]) {
                existe = 1;
                break;
            }
        }
        if (!existe) resultado[k++] = Y[i];
    }
    return k;
}

int main() {
    int X[5], Y[5];
    int soma[5], produto[5], diferenca[5], intersecao[5], uniao[10];
    int tamanhoDiferenca, tamanhoIntersecao, tamanhoUniao;

    // Leitura dos vetores
    printf("Digite 5 elementos do vetor X:\n");
    for (int i = 0; i < 5; i++) scanf("%d", &X[i]);

    printf("\nDigite 5 elementos do vetor Y:\n");
    for (int i = 0; i < 5; i++) scanf("%d", &Y[i]);

    // Operações
    somaVetores(X, Y, soma, 5);
    produtoVetores(X, Y, produto, 5);
    tamanhoDiferenca = diferencaVetores(X, Y, 5, diferenca);
    tamanhoIntersecao = intersecaoVetores(X, Y, 5, intersecao);
    tamanhoUniao = uniaoVetores(X, Y, 5, uniao);

    // Exibir resultados
    printf("\nSoma X + Y: ");
    for (int i = 0; i < 5; i++) printf("%d ", soma[i]);

    printf("\nProduto X * Y: ");
    for (int i = 0; i < 5; i++) printf("%d ", produto[i]);

    printf("\nDiferenca X - Y: ");
    for (int i = 0; i < tamanhoDiferenca; i++) printf("%d ", diferenca[i]);

    printf("\nIntersecao X e Y: ");
    for (int i = 0; i < tamanhoIntersecao; i++) printf("%d ", intersecao[i]);

    printf("\nUniao X e Y: ");
    for (int i = 0; i < tamanhoUniao; i++) printf("%d ", uniao[i]);

    printf("\n");

    return 0;
}

