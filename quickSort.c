#include <stdio.h>
#include <stdlib.h>
#include "quickSort.h"
#include "utils.h"

int particiona(int vetor[], int comeco, int fim){ //particiona de lomuto
    int c, j, k;
    c = vetor[fim];
    j = comeco;

    for(k = comeco; k < fim; k++){
        if(vetor[k] <= c){
            troca(vetor, k, j);
            j++;
        }
    }
    vetor[fim] = vetor[j];
    vetor[j] = c;

    return j;
}

int particiona_primeiro(int vetor[], int comeco, int fim){
    int pivo = comeco;

    troca(vetor, pivo, fim);

    return particiona(vetor, comeco, fim);
}

int particiona_media(int vetor[], int comeco, int fim){
    int meio = (comeco + fim) / 2;

    if (vetor[comeco] > vetor[meio]) {
        troca(vetor, comeco, meio);
    }
    if (vetor[comeco] > vetor[fim]) {
        troca(vetor, comeco, fim);
    }
    if (vetor[meio] > vetor[fim]) {
        troca(vetor, meio, fim);
    }
    troca(vetor, meio, fim);

    return particiona(vetor, comeco, fim);

}

int particiona_aleatorio(int vetor[], int comeco, int fim){
    int pivo = (rand()%(fim-comeco+1))+comeco;
    troca(vetor, pivo, fim);
    return particiona(vetor, comeco, fim);
}

void quickSort(int vetor[], int comeco, int fim, int pivo_escolhido){
    while(comeco<fim){ 
        int pivo;
        switch (pivo_escolhido)
        {
        case 1:
            pivo = particiona_primeiro(vetor, comeco, fim);
            break;
        case 2:
            pivo = particiona_aleatorio(vetor, comeco, fim);
            break;
        case 3:
            pivo = particiona_media(vetor, comeco, fim);
            break;
        case 4:
            pivo = particiona(vetor, comeco, fim);
            break;
        }  
        int tam_esquerda = pivo - comeco;
        int tam_direita = fim - pivo;

        if ( tam_esquerda < tam_direita ) {
            quickSort(vetor, comeco, pivo - 1, pivo_escolhido);
            comeco = pivo + 1; 
        } else {
            quickSort(vetor, pivo + 1, fim, pivo_escolhido);
            fim = pivo - 1;
        }
    }
}