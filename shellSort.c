#include <stdio.h>
#include <stdlib.h>
#include "shellSort.h"

void shellSort(int vetor[], int n){
    int i, j, h = 1;
    int chave;

    do{
        h = h * 2;
    }while(h < n);
    do{
        h /= 2;
        for(i = h; i < n; i++){
            chave = vetor[i];
            j = i;
            while(vetor[j-h] > chave){
                vetor[j] = vetor[j-h];
                j -= h;
                if(j <= h)
                    break;
            }
            vetor[j] = chave;
        }
    }while(h > 0);
}
