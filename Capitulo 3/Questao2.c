//Faça um programa que leia um número real e imprima a quinta parte desse número.

#include <stdio.h>
#include <stdlib.h>

int main(){

    float numero;

    printf("Digite um numero real: ");
    scanf("%f", &numero);

    printf("A quinta parte de %.2f e %.2f\n", numero, numero / 5);

    return 0;
}