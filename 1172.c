/* -----------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Gustavo Lima Guimarães
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 01/12/2026
Objetivo    : pegar um vetor, ler os numeros, verificar se sao positivos (se não, colocar 1 no lugar) e imprimir usando apenas ponteiros.
Dificuldade : Nenhuma
Uso de IA   : Não usei.
------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main(){
    int *x;
    int i;
    x = malloc(10*sizeof(int));
    for (i=0 ; i<10 ; i++){
        scanf ("%d", &(*(x+i)));
        if (*(x+i) <= 0) *(x+i) = 1;
    }
    for (i=0 ; i<10 ; i++){
        printf ("X[%d] = %d\n", i, *(x+i));
    }
    return 0;
}
