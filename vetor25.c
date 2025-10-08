#include <stdio.h>

/* 25. Faça um programa que leia dois números n e m e:
- Crie e leia um vetor de inteiros de n posições;
- Crie e leia um vetor de inteiros de m posições;
- Crie e construa um vetor de inteiros que seja a união entre os dois vetores anteriores, ou
seja, que contém os elementos dos dois vetores (inclusive repetidos).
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

// Função para criar a união dos vetores (com repetidos)
int uniaoVetores(int vetor1[], int n, int vetor2[], int m, int uniao[]) {
    int tamanho = 0;
    for(int i = 0; i < n; i++) {
        uniao[tamanho++] = vetor1[i];
    }
    for(int i = 0; i < m; i++) {
        uniao[tamanho++] = vetor2[i];
    }
    return tamanho;
}

// Função principal de execução
void executarPrograma() {
    int n, m;

    printf("Digite o tamanho do primeiro vetor: ");
    scanf("%d", &n);
    printf("Digite o tamanho do segundo vetor: ");
    scanf("%d", &m);

    int vetor1[n], vetor2[m], uniao[n + m];

    // Chama funções de leitura
    lerVetor(vetor1, n, "V1");
    lerVetor(vetor2, m, "V2");

    // Calcula união
    int tamanhoUniao = uniaoVetores(vetor1, n, vetor2, m, uniao);

    // Mostra os vetores
    printf("\n");
    mostrarVetor(vetor1, n, "Vetor 1");
    mostrarVetor(vetor2, m, "Vetor 2");
    mostrarVetor(uniao, tamanhoUniao, "União");
}

int main() {
    executarPrograma();
    return 0;
}

