//Faça um programa que leia um número inteiro N e depois imprima os N primeiros números naturais ímpares.

#include <stdio.h>
#include <stdlib.h>

int main(){
    int n, i, count = 0;

    printf("Digite um numero inteiro: ");
    scanf("%d", &n);

    if(n <= 0){
        printf("Numero invalido! Por favor, digite um numero inteiro positivo.\n");
        return 1;
    }

    printf("Os %d primeiros numeros naturais impares sao:\n", n);
    for(i = 1; count < n; i += 2){
        printf("%d\n", i);
        count++;
    }

    return 0;
}