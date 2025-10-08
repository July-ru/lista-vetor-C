#include <stdio.h>

/* 9. Faça um programa que leia um vetor de cinco posições para números reais e, depois, um
código inteiro. Se o código for zero, finalize o programa; se for 1, mostre o vetor na ordem
direta; se for 2, mostre o vetor na ordem inversa. Caso, o código for diferente de 1 e 2
escreva uma mensagem falando que o código é inválido.
*/

int main() {
    float vetor[5];
    int i, codigo;

    // leitura do vetor
    printf("Digite 5 numeros reais:\n");
    for (i = 0; i < 5; i++) {
        scanf("%f", &vetor[i]);
    }

    // leitura do código
    printf("\nDigite um codigo (0 = sair, 1 = ordem direta, 2 = ordem inversa): ");
    scanf("%d", &codigo);

    // Estrutura de decisão
    if (codigo == 0) {
        printf("\nPrograma finalizado.\n");
    }
    else if (codigo == 1) {
        printf("\nVetor em ordem direta:\n");
        for (i = 0; i < 5; i++) {
            printf("%.2f ", vetor[i]);
        }
        printf("\n");
    }
    else if (codigo == 2) {
        printf("\nVetor em ordem inversa:\n");
        for (i = 4; i >= 0; i--) {
            printf("%.2f ", vetor[i]);
        }
        printf("\n");
    }
    else {
        printf("\nCodigo invalido!\n");
    }

    return 0;
}

