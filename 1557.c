/* -----------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Gustavo Lima Guimarães
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 01/12/2026
Objetivo    : Criar uma matriz especifica e depois imprimi-la com espaços de acordo com o numero de linhas.
Dificuldade :Imrpimir a matriz da forma desejada.
Uso de IA   : Entender como o exercicio queria que a matriz fosse impressa.
------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main (){
    int N;
    scanf ("%d", &N);
    while (N != 0){
        int **M;
        M = malloc(N*sizeof(int *));
        int i, j;
        for (i=0 ; i<N ; i++){
            M[i] = malloc (N*sizeof(int));
        }
        for (i=0 ; i<N ; i++){
            for (j=0 ; j<N ; j++){
                M[i][j] = pow (2, i+j);
            }
        }
        int maior = M[N-1][N-1];
        int T = 0;
        while (maior > 0){
            T++;
            maior = maior / 10;
        }
        for (i=0 ; i<N ; i++){
            for (j=0 ; j<N ; j++){
                printf ("%*d", T, M[i][j]);
                if (j <N-1){
                    printf (" ");
                }
            }
            printf ("\n");
        }
        printf ("\n");
        scanf ("%d", &N);
    }
    return 0;
}
