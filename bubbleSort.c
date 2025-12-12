#include <stdio.h>
#include <stdlib.h>
#include "bubbleSort.h"

void bubbleSort(int vetor[], int n){
    int i, j, chave;

    for(i = 0; i < n - 1; i++){
        for(j = 0; j < n - i - 1; j++){
            if(vetor[j] > vetor[j+1]){ //3,2,4
                chave = vetor[j]; //chave = 3
                vetor[j] = vetor[j+1]; //2,2,4
                vetor[j+1] = chave; //2,3,4
            }
        }
    }
}
