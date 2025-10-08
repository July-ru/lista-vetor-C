#include <stdio.h>

/* 17. Peça ao usuário para digitar dez valores numéricos e ordene por ordem crescente estes
valores, guardando-os num vetor. Ordene o valor assim que ele for digitado. Mostre ao final
os valores em ordem.
*/

int main() {
    int vetor[10];
    int i, j;
    int numero;

    printf("Digite 10 números:\n");

    for(i = 0; i < 10; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &numero);

        // Insere o número na posição correta
        j = i - 1;
        while(j >= 0 && vetor[j] > numero) {
            vetor[j + 1] = vetor[j]; // desloca para a direita
            j--;
        }
        vetor[j + 1] = numero; // insere o número
    }

    // Exibe o vetor ordenado
    printf("\nVetor em ordem crescente:\n");
    for(i = 0; i < 10; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    return 0;
}
