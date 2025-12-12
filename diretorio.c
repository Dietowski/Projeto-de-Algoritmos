#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "diretorio.h"

#if defined(_WIN32) || defined(_WIN64) //diretivas
#include <windows.h> //bibioteca windows

void criar_diretorios(char *caminho){
    if(!CreateDirectory(caminho, NULL)){
        if(GetLastError() != ERROR_ALREADY_EXISTS){
            printf("Erro ao criar pasta.\n");
            exit(1);
        }
    }
    //printf("pasta criada com sucesso\n"); ta mt poluido
}
//linux
#else
#include <sys/stat.h>
#include <errno.h> //biblioteca linux

void criar_diretorios(char *caminho){
    char command[512];
    sprintf(command, "mkdir -p \"%s\"", caminho);
    system(command);
}

#endif
