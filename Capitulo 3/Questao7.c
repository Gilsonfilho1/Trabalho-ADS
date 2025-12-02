//Faça um programa que leia um valor em reais e a cotação do dólar. Em seguida, imprima o valor correspondente em dólares.

#include <stdio.h>
#include <stdlib.h>

int main(){

    float reais, cotacao, dolares;

    printf("Digite o valor em reais: ");
    scanf("%f", &reais);

    printf("Digite a cotacao do dolar: ");
    scanf("%f", &cotacao);

    dolares = reais / cotacao;

    printf("O valor correspondente em dolares e: %.2f$\n", dolares);

    return 0;
}