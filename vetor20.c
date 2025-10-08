#include <stdio.h>

/* 20. Ler uma sequência de números inteiros (com nos. positivos e negativos) do teclado,
sequência esta que termina com o número zero e armazene num vetor. Escrever o no. de
elementos positivos e o no. de elementos negativos presentes na sequência.
*/

int main() {
    int vetor[100]; // assume no máximo 100 números
    int numero;
    int i = 0;
    int positivos = 0, negativos = 0;

    printf("Digite uma sequência de números inteiros (termina com 0):\n");

    while(1) {
        printf("Número %d: ", i + 1);
        scanf("%d", &numero);

        if(numero == 0) {
            break; // encerra a leitura
        }

        vetor[i] = numero;
        i++;

        // Contagem de positivos e negativos
        if(numero > 0) {
            positivos++;
        } else if(numero < 0) {
            negativos++;
        }
    }

    // Exibição dos resultados
    printf("\nNúmero de elementos positivos: %d\n", positivos);
    printf("Número de elementos negativos: %d\n", negativos);

    return 0;
}

