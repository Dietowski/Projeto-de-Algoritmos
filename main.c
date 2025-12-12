#include <stdio.h>
#include <stdlib.h>
#include "arquivo.h"

int main(){
    int algoritmo, tipo_entrada, tam_opcao;
    int pivo_escolher = 0;

    do {
        printf("\n==============================================\n");
        printf("           Algoritmos\n");
        printf("==============================================\n");
        printf("  [1] Insertion Sort\n");
        printf("  [2] ShellSort\n");
        printf("  [3] BubbleSort\n");
        printf("  [4] SelectionSort\n");
        printf("  [5] MergeSort\n");
        printf("  [6] QuickSort\n");
        printf("  [7] HeapSort");
        printf("  [0] Sair\n");
        printf("==============================================\n");

        printf("Escolha um algoritmo (0-7): ");
        scanf("%d", &algoritmo);
        system("cls || clear");

        if(algoritmo >= 1 && algoritmo <= 7){ //isso aqui e so alterar dps quando vier mais pra fazer
                if(algoritmo == 6){
                        printf("Escolha o tipo do QuickSort\n[1] Pivo no comeco\n[2] Pivo aleatorio\n[3] Pivo medio\n");
                        scanf("%d", &pivo_escolher);
                }  
                printf("Insira o tipo de entrada:\n1-Crescente\n2-Decrescente\n3-Random\n0-Voltar\n");
                scanf("%d", &tipo_entrada);
                system("cls || clear");

            if(tipo_entrada >= 1 && tipo_entrada <= 3){
                printf("Insira o tamanho da entrada:\n");
                printf("1- 10\n2- 100\n3- 1.000\n4- 10.000\n5- 100.000\n6- 1.000.000\n0-Voltar\n");
                scanf("%d", &tam_opcao);
                system("cls || clear");

                if(tam_opcao > 0 && tam_opcao <= 6){
                    int tamanho_real;
                    switch (tam_opcao){
                        case 1: tamanho_real = 10;
                                break;
                        case 2: tamanho_real = 100;
                                break;
                        case 3: tamanho_real = 1000;
                                break;
                        case 4: tamanho_real = 10000;
                                break;
                        case 5: tamanho_real = 100000;
                                break;
                        case 6: tamanho_real = 1000000;
                                break;
                        default:printf("ESCOLHA DE TAMANHO INVALIDA, ESCOLHA NOVAMENTE.\n");
                                break;
                    }
                    processar_ordenacao(algoritmo, tamanho_real, tipo_entrada, pivo_escolher);
                }
            }
        }
    } while(algoritmo != 0);

    return 0;
}
