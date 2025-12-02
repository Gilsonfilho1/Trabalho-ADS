// Faça um programa que leia um valor em reais e a cotação do dólar. Em seguida, imprima o valor correspondente em dólares.

#include <stdio.h>
#include <stdlib.h>

int main(){

    int numero1, numero2;

    printf("Digite o primeiro numero inteiro: ");
    scanf("%d", &numero1);

    printf("Digite o segundo numero inteiro: ");
    scanf("%d", &numero2);

    if(numero1 > numero2){
        printf("Numero maior e: %d\n", numero1);
    } else {
        printf("Numero maior e: %d\n", numero2);
    }

    return 0;
}