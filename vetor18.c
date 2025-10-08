#include <stdio.h>

/* 18. Faça um programa que leia dez conjuntos de dois valores, o primeiro representando o
número do aluno e o segundo representando a sua altura em metros. Encontre o aluno mais
baixo e o mais alto. Mostre o número do aluno mais baixo e do mais alto, juntamente com
suas alturas.
*/

int main() {
    int aluno[10];
    float altura[10];
    int i;
    int maisBaixoIndex = 0, maisAltoIndex = 0;

    // Leitura dos dados
    for(i = 0; i < 10; i++) {
        printf("Digite o número do aluno %d: ", i + 1);
        scanf("%d", &aluno[i]);
        printf("Digite a altura do aluno %d (em metros): ", i + 1);
        scanf("%f", &altura[i]);
    }

    // Encontrar o mais baixo e o mais alto
    for(i = 1; i < 10; i++) {
        if(altura[i] < altura[maisBaixoIndex]) {
            maisBaixoIndex = i;
        }
        if(altura[i] > altura[maisAltoIndex]) {
            maisAltoIndex = i;
        }
    }

    // Exibir resultados
    printf("\nAluno mais baixo: Número %d, Altura %.2f m\n", aluno[maisBaixoIndex], altura[maisBaixoIndex]);
    printf("Aluno mais alto: Número %d, Altura %.2f m\n", aluno[maisAltoIndex], altura[maisAltoIndex]);

    return 0;
}
