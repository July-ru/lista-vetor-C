#include <stdio.h>

// 10. Ler uma sequência de nos. reais e determinar o maior elemento desta sequência. A sequência termina quando for digitado o n. Zero.

int main() {
    float numero, maior;

    printf("Digite uma sequencia de numeros reais (0 para encerrar):\n");

    // Lê o primeiro número
    scanf("%f", &numero);

    // Se o primeiro número for zero, a sequência está vazia
    if (numero == 0) {
        printf("Nenhum numero foi digitado.\n");
        return 0;
    }

    // Inicializa o maior com o primeiro número digitado
    maior = numero;

    // Continua lendo até o usuário digitar 0
    while (1) {
        scanf("%f", &numero);

        if (numero == 0)
            break;

        if (numero > maior)
            maior = numero;
    }

    printf("\nO maior numero digitado foi: %.2f\n", maior);

    return 0;
}
