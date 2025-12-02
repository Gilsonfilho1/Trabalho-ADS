// Leia quatro valores do tipo float e imprima a média aritmética desses valores.
#include <stdio.h>
#include <stdlib.h>

int main(){
    float valor1, valor2, valor3, valor4, media;

    printf("Digite o primeiro valor: ");
    scanf("%f", &valor1);

    printf("Digite o segundo valor: ");
    scanf("%f", &valor2);

    printf("Digite o terceiro valor: ");
    scanf("%f", &valor3);

    printf("Digite o quarto valor: ");
    scanf("%f", &valor4);

    media = (valor1 + valor2 + valor3 + valor4) / 4;

    printf("A media aritmetica dos quatro valores e: %.2f\n", media);

    return 0;
}