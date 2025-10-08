#include <stdio.h>

int main(){

    int matriz[4][4];
    int i, j;

    int somaDiagonalSecundaria = 0;
    int maiorDiagonalPrincipal;

    printf("Digite os elementos da matriz: \n");
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    maiorDiagonalPrincipal = matriz[0][0];

    for(i=0; i<4; i++){
        if(matriz[i][j] > maiorDiagonalPrincipal){
            maiorDiagonalPrincipal = matriz[i][i];
        }

        somaDiagonalSecundaria += matriz[i][4 - 1 - i];
    }

    printf("\nMaior elemento da diagonal principal: %d\n", maiorDiagonalPrincipal);
    printf("Soma dos elementos da diagonal secundária: %d\n", somaDiagonalSecundaria);

}
