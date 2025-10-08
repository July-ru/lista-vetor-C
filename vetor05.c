#include <stdio.h>

// 5. Faça um programa para ler a nota da prova de 15 alunos e calcule e imprima a média geral.
// Obs.: Tente fazer o programa usando funções, usando uma função para ler as notas e outra para calcular a média.

#define ALUNOS 15

// Função para ler as notas
void lerNotas(float notas[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
    }
}

// Função para calcular a média
float calcularMedia(float notas[], int n) {
    float soma = 0;
    int i;
    for (i = 0; i < n; i++) {
        soma += notas[i];
    }
    return soma / n;
}

int main() {
    float notas[ALUNOS];
    float media;

    // Ler notas
    lerNotas(notas, ALUNOS);

    // Calcular média
    media = calcularMedia(notas, ALUNOS);

    // Imprimir média
    printf("\nA media geral da turma e: %.2f\n", media);

    return 0;
}
