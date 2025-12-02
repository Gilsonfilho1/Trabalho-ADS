// Faça um programa que leia três valores inteiros e mostre sua soma.
#include <stdio.h>
#include <stdlib.h>

int main(){

    int valor1, valor2, valor3;

    printf("Digite o primeiro valor inteiro: ");
    scanf("%d", &valor1);

    printf("Digite o segundo valor inteiro: ");
    scanf("%d", &valor2);

    printf("Digite o terceiro valor inteiro: ");
    scanf("%d", &valor3);

    printf("A soma dos tres valores e: %d\n", valor1 + valor2 + valor3);

    return 0;
}