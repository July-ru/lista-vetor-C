// questão 60

#include <stdio.h>

int main(){

    //Declaração de variáveis
    int matriz[10][10];

    int i, j, maior;
    int linhaMaior = 0, colunaMaior = 0;

    //entrada de dados - leitura da matriz
    printf("Digite os elementos da matriz [%d]x[%d]:\n",10,10);
    for(i = 0; i < 10; i++){
        for(j=0; j<10; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    maior = matriz[0][0];

    for(i=0; i<10; i++){
        for(j=0; j<10; j++){
            if(matriz[i][j] > maior){
                maior = matriz[i][j];
                linhaMaior = i;
                colunaMaior = j;
            }
        }
    }

    printf("\nMaior valor: %d\n", maior);
    printf("Localização -> Linha: %d Coluna:%d\n", linhaMaior, colunaMaior);
}
