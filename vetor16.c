#include <stdio.h>

/* 16. Faça um programa para ler 10 números DIFERENTES a serem armazenados em um vetor.
Os dados deverão ser armazenados no vetor na ordem que forem sendo lidos, sendo que
caso o usuário digite um número que já foi digitado anteriormente, o programa deverá pedir
para ele digitar outro número. Note que cada valor digitado pelo usuário deve ser pesquisado

no vetor, verificando se ele existe entre os números que já foram fornecidos. Exibir na tela o
 vetor final que foi digitado.
*/

int main() {
    int vetor[10];
    int i = 0, j;
    int numero, repetido;

    printf("Digite 10 números diferentes:\n");

    while(i < 10) {
        printf("Número %d: ", i + 1);
        scanf("%d", &numero);

        // Verifica se o número já foi digitado
        repetido = 0;
        for(j = 0; j < i; j++) {
            if(vetor[j] == numero) {
                repetido = 1;
                break;
            }
        }

        if(repetido) {
            printf("Número já digitado! Digite outro.\n");
        } else {
            vetor[i] = numero;
            i++; // só incrementa se o número for diferente
        }
    }

    // Exibe o vetor final
    printf("\nVetor final:\n");
    for(i = 0; i < 10; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    return 0;
}
