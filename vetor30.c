#include <stdio.h>

/* 30. Faça um programa que leia um vetor de 10 posições e verifique se existem valores iguais e
os escreva.
*/

int main() {
    int vetor[10];
    int repetido[10]; // para guardar valores repetidos
    int k = 0; // contador de repetidos

    // Leitura do vetor
    printf("Digite 10 números inteiros para o vetor:\n");
    for(int i = 0; i < 10; i++) {
        printf("Vetor[%d]: ", i);
        scanf("%d", &vetor[i]);
    }

    // Verifica valores iguais
    for(int i = 0; i < 10; i++) {
        for(int j = i + 1; j < 10; j++) {
            if(vetor[i] == vetor[j]) {
                // Verifica se o valor já não foi registrado como repetido
                int jaRegistrado = 0;
                for(int m = 0; m < k; m++) {
                    if(repetido[m] == vetor[i]) {
                        jaRegistrado = 1;
                        break;
                    }
                }
                if(!jaRegistrado) {
                    repetido[k++] = vetor[i];
                }
            }
        }
    }

    // Exibe os valores repetidos
    if(k == 0) {
        printf("Não há valores repetidos no vetor.\n");
    } else {
        printf("Valores repetidos encontrados: ");
        for(int i = 0; i < k; i++) {
            printf("%d ", repetido[i]);
        }
        printf("\n");
    }

    return 0;
}
