#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "vetor.h"

int *criar_vetor(int tamanho, char tipo){
    int *vetor = (int*)malloc(tamanho*sizeof(int));
    if(vetor == NULL){
        printf("\n?Erro, falha em alocar memoria pro vetor.\n");
        return NULL;
    }

    srand(time(NULL));//preparando pro aleatorio
    for(int i = 0; i < tamanho; i++){
        switch (tipo){
            case 'c':
                vetor[i] = i + 1;
                break;
            case 'd':
                vetor[i] = tamanho - i;
                break;
            case 'r':
                vetor[i] = rand()%1000000; //usando o aleatorio igual do monitor
                break;
        }
    }
    return vetor;
}

void liberar_vetor(int *vetor){
    if(vetor != NULL){
        free(vetor);
    }
}
