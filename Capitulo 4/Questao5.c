/*Faça um programa que leia um número e, caso ele seja positivo, calcule e mostre:
• O número digitado ao quadrado.
• A raiz quadrada do número digitado.*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int numero;

    printf("Digite um numero positivo: ");
    scanf("%d", &numero);

    if(numero >= 0){
        printf("O numero %d ao quadrado e: %d\n", numero, numero * numero);
        printf("A raiz quadrada de %d e: %.2f\n", numero, sqrt(numero));
    }

    return 0;
}