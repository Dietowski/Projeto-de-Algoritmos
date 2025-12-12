#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "arquivo.h"
#include "insertionSort.h"
#include "shellSort.h"
#include "bubbleSort.h"
#include "selectionSort.h"
#include "mergeSort.h"
#include "quickSort.h"
#include "heapSort.h"
#include "diretorio.h"
#include "vetor.h"

void gerar_instancia(int tamanho, char tipo, char *nome_arquivo){
    int *vetor_dados = criar_vetor(tamanho, tipo);
    if(vetor_dados == NULL){
        return;
    }

    FILE* arquivo = fopen(nome_arquivo, "w");
    if(arquivo == NULL){
        printf("\nERRO, nao foi possivel criar o arquivo de entrada '%s'.\n", nome_arquivo);
        liberar_vetor(vetor_dados);
        return;
    }

    fprintf(arquivo, "%d\n", tamanho);
    for(int i = 0; i < tamanho; i++){
        fprintf(arquivo, "%d\n", vetor_dados[i]);
    }
    fclose(arquivo);

    liberar_vetor(vetor_dados);

    printf("Arquivo de entrada %s gerado com sucesso.\n", nome_arquivo);
}

void processar_ordenacao(int algoritmo, int tamanho, int tipo_entrada, int pivo_escolhido){
    //srand(time(NULL));
    char arq_entrada[256], arq_saida[256], arq_tempo[256];
    char dir_algoritmo[100], dir_entrada[100], dir_saida[100], dir_tempo[100];
    char dir_entrada_tipo[200], dir_saida_tipo[200], dir_tempo_tipo[200];
    char tipo_char;
    char *tipo_str;
    char *algoritmo_nome;

    switch(algoritmo){
        case 1:
            algoritmo_nome = "InsertionSort";
            break;
        case 2:
            algoritmo_nome = "ShellSort";
            break;
        case 3:
            algoritmo_nome = "BubbleSort";
            break;
        case 4:
            algoritmo_nome = "SelectionSort";
            break;
        case 5:
            algoritmo_nome = "MergeSort";
        case 6:
            algoritmo_nome = "QuickSort";
        case 7:
            algoritmo_nome = "HeapSort";
    }

    switch(tipo_entrada){
        case 1: 
                tipo_char = 'c';
                tipo_str = "Crescente";
                break;
        case 2: 
                tipo_char = 'd';
                tipo_str = "Decrescente";
                break;
        case 3: 
                tipo_char = 'r';
                tipo_str = "Random";
                break;
        default:
                printf("ESCOLHA DE ENTRADA INVALIDO, ESCOLHA NOVAMENTE.\n");
                return;
    }

    sprintf(dir_algoritmo, "%s", algoritmo_nome);
    criar_diretorios(dir_algoritmo);

    sprintf(dir_entrada, "%s/Arquivos de Entrada", dir_algoritmo);
    sprintf(dir_tempo, "%s/Arquivos de Tempo", dir_algoritmo);
    sprintf(dir_saida, "%s/Arquivos de Saida", dir_algoritmo);
    criar_diretorios(dir_entrada);
    criar_diretorios(dir_tempo);
    criar_diretorios(dir_saida);

    sprintf(dir_entrada_tipo, "%s/%s", dir_entrada, tipo_str);
    sprintf(dir_tempo_tipo, "%s/%s", dir_tempo, tipo_str);
    sprintf(dir_saida_tipo, "%s/%s", dir_saida, tipo_str);
    criar_diretorios(dir_entrada_tipo);
    criar_diretorios(dir_tempo_tipo);
    criar_diretorios(dir_saida_tipo);


    sprintf(arq_entrada, "%s/Entrada%s%d.txt", dir_entrada_tipo, tipo_str, tamanho);
    sprintf(arq_tempo, "%s/Tempo%s%d.txt", dir_tempo_tipo, tipo_str, tamanho);
    sprintf(arq_saida, "%s/Saida%s%d.txt", dir_saida_tipo, tipo_str, tamanho);

    gerar_instancia(tamanho, tipo_char, arq_entrada);

    FILE* entrada = fopen(arq_entrada, "r");
    if(entrada == NULL){
        printf("Erro, ao foi possivel abrir o arquivo '%s' para leitura.\n", arq_entrada);
        return;
    }

    int *vetor = (int*)malloc(tamanho*sizeof(int));
    if(vetor == NULL){
        printf("\n?Erro, falha ao alocar memoria.\n");
        fclose(entrada);
        return;
    }

    int tamanho_do_arquivo;
    fscanf(entrada, "%d", &tamanho_do_arquivo);

    for(int i = 0; i < tamanho; i++){
        fscanf(entrada, "%d", &vetor[i]);
    }
    fclose(entrada);

    clock_t comeco = clock();
    switch (algoritmo){
        case 1:
            insertionSort(vetor, tamanho);
            break;
        case 2:
            shellSort(vetor, tamanho);
            break;
        case 3:
            bubbleSort(vetor, tamanho);
            break;
        case 4:
            selectionSort(vetor, tamanho);
            break;
        case 5:
            mergeSort(vetor, 0, tamanho - 1);
            break;
        case 6:
            quickSort(vetor, 0, tamanho - 1, pivo_escolhido);
            break;
        case 7:
            HEAPSORT(vetor, tamanho);
            break;
    }
    clock_t fim = clock();
    double tempo_total =((double)(fim - comeco)) / CLOCKS_PER_SEC;

    FILE* tempo = fopen(arq_tempo, "w");
    if(tempo == NULL){
        printf("\nErro, nao foi possivel criar o arquivo de tempo '%s'.\n", arq_tempo);
        free(vetor);
        return;
    }
    fprintf(tempo, "Tempo de execucao para %d elementos do tipo %s: %f segundos.\n", tamanho, tipo_str, tempo_total);
    fclose(tempo);
    printf("Arquivo de tempo %s gerado com sucesso.\n", arq_tempo);

    FILE* saida = fopen(arq_saida, "w");
    if(saida == NULL){
        printf("\nErro, nao foi possivel criar o arquivo de saida '%s'.\n", arq_saida);
        free(vetor);
        return;
    }

    fprintf(saida, "%d\n", tamanho);

    for(int i = 0; i < tamanho; i++){
        fprintf(saida, "%d\n", vetor[i]);
    }
    fclose(saida);
    printf("Arquivo de saida %s gerado com sucesso.\n", arq_saida);

    printf("Tempo de execucao: %f segundos", tempo_total);

    free(vetor);
}
