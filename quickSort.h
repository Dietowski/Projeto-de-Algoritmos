#ifndef QUICKSORT_H
#define QUICKSORT_H

int particiona(int vetor[], int comeco, int fim);
int particiona_primeiro(int vetor[], int comeco, int fim);
int particiona_media(int vetor[], int comeco, int fim);
int particiona_aleatorio(int vetor[], int comeco, int fim);
void quickSort(int vetor[], int comeco, int fim, int pivo_escolhido);

#endif