#include <stdio.h>
#include <stdlib.h>
#include "heapSort.h"
#include "utils.h"

//HEAPSORT PRIMEIRO

int Pai(int i){ //FIUK
    return (i - 1)/2;
}

int Left(int i){
    return 2 * i + 1;
}

int Right(int i){
    return 2 * i + 2;
}

void MIN_HEAPIFY(int vetor[], int tam, int i){
    int l = Left(i);
    int r = Right(i);
    int menor = i;

    if(l < tam && vetor[l] < vetor[menor]){
        menor = l;
    }else{
        menor = i;
    }
    if(r < tam && vetor[r] < vetor[menor]){
        menor = r;
    }
    if(menor != i){
        troca(vetor, i, menor);
        MIN_HEAPIFY(vetor, tam, menor);
    }
}

void BUILD_MIN_HEAP(int vetor[], int tam){
    for(int i = tam/2 - 1; i>=0; i--){
        MIN_HEAPIFY(vetor, tam, i);
    }
}

void HEAPSORT(int vetor[], int tam){
    BUILD_MIN_HEAP(vetor, tam);
    for(int i = tam - 1; i >= 0; i--){
        troca(vetor, 0, i);
        MIN_HEAPIFY(vetor, i, 0);
    }
}

//FILAS DE PRIORIDADE AGORA

int HEAP_MINIMUM(int vetor[], int tam){
    if(tam < 0){
        printf("\nHeap vazio\n");
        exit(1);
    }
    BUILD_MIN_HEAP(vetor, tam);
    return vetor[0];
}

int HEAP_EXTRACT_MIN(int vetor[], int tam){
        if(tam < 0){
        printf("\nHeap vazio!\n");
        exit(1);
    }

    int min = vetor[0];
    vetor[0] = vetor[tam-1];
    tam -= 1;
    MIN_HEAPIFY(vetor, tam, 0);
    return min;
}

void Heap_Increase_Key(int vetor[], int tam, int posicao){
    if(posicao < 0 || posicao >= tam){
        printf("\nPosicao incorreta!\n");
        exit(1);
    }

    vetor[posicao] = 1000;
    int i;
    while(i > 0 && vetor[Pai(posicao)] < vetor[posicao]){
        troca(vetor, posicao, Pai(posicao));
        posicao = Pai(posicao);
    }
}

void Max_Heap_Insert(int vetor[], int *tam){ //tamanho teve q ser ponteiro de acordo com o Pedro Augusto... era isso q faltava
    *tam += 1;
    int ultimo_indice = *tam - 1;
    Heap_Increase_Key(vetor, *tam, ultimo_indice);
}