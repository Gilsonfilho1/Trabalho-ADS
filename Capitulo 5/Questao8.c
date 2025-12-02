//Faça um programa que leia 10 inteiros e imprima sua média.

#include <stdio.h>
#include <stdlib.h>

int main(){
    int numero, soma = 0;
    float media;

    for(int i = 1; i <= 10; i++){
        printf("Digite o %d numero inteiro: ", i);
        scanf("%d", &numero);
        soma += numero;
    }

    media = soma / 10.0;
    printf("A media dos numeros digitados e: %.2f\n", media);

    return 0;
}