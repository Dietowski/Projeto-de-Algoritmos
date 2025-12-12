#include <stdio.h>
#include <stdlib.h>
#include "merge.h"

void merge(int vetor[], int comeco, int meio, int fim){
    int com1 = comeco;
	int com2 = meio+1;
	int comAux = 0;
	int tam = fim-comeco+1;
    int *vetAux = (int*)malloc(tam * sizeof(int));
    if(vetAux == NULL){
        exit(1);
    }
    while( com1 <= meio && com2 <= fim ) {
        if( vetor[com1] < vetor[com2] ) {
            vetAux[comAux] = vetor[com1];
            com1++;
        } else {
            vetAux[comAux] = vetor[com2];
            com2++;
        }
        comAux++;
    }
    while( com1 <= meio ) {  
        vetAux[comAux] = vetor[com1];
        comAux++;
        com1++;
    }
    while( com2 <= fim ) {   
        vetAux[comAux] = vetor[com2];
        comAux++;
        com2++;
    }
    for( comAux = comeco; comAux <= fim; comAux++ ) {    
        vetor[comAux] = vetAux[comAux-comeco];
    }
    free( vetAux );
}