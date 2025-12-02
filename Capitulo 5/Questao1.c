/*Faça um programa que leia um número inteiro positivo N e imprima todos os
números naturais de 0 até N em ordem crescente.*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    int n, i;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    if(n < 0){
        printf("Numero invalido! Por favor, digite um numero inteiro positivo.\n");
        return 1;
    }

    printf("Numeros naturais de 0 ate %d em ordem crescente:\n", n);
    for(i = 0; i <= n; i++){
        printf("%d\n", i);
    }

    return 0;
}