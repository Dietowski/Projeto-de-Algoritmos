#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

void troca(int vetor[], int i, int j){
    int t = vetor[j];
    vetor[j] = vetor[i];
    vetor[i] = t;
}
