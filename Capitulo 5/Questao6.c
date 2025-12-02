//Faça um programa que mostre uma contagem regressiva na tela, iniciando em 10 e terminando em 0. Mostre uma mensagem “FIM!” após a contagem.

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){

    int i;

    for(i = 10; i >= -1; i--){
        if(i > -1){
            printf("%d\n", i);
        } else {
            printf("\nFIM!\n");
        }

        Sleep(1000); 
    }

    return 0;
}