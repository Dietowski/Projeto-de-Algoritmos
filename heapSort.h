#ifndef HEAPSORT_H
#define HEAPSORT_H

void HEAPSORT(int vetor[], int tam);
int HEAP_MINIMUM(int vetor[], int tam);
int HEAP_EXTRACT_MIN(int vetor[], int tam);
void Heap_Increase_Key(int vetor[], int tam, int posicao);
void Max_Heap_Insert(int vetor[], int *tam);

#endif