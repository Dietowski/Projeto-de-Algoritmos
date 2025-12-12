#include <stdio.h>
#include <stdlib.h>
#include "mergeSort.h"
#include "merge.h"

void mergeSort(int vetor[], int comeco, int fim){
    if (comeco < fim) {
        int meio = (comeco + fim) / 2;

        mergeSort(vetor, comeco, meio);
        mergeSort(vetor, meio+1, fim);
        merge(vetor, comeco, meio, fim);
    }
}