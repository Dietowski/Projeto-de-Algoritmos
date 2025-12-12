#include <stdio.h>
#include <stdlib.h>
#include "selectionSort.h"

void selectionSort(int vetor[], int n){
    int i, j, min, chave;
    for(i = 0; i < n - 1;i++){
        min = i;
        for(j = i + 1; j < n; j++){
            if(vetor[j] < vetor[min])
                min = j;
        }
        chave = vetor[i];
        vetor[i] = vetor[min];
        vetor[min] = chave;
    }
}
