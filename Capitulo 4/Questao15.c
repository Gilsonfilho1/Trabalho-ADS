//Faça um programa que leia os coeficientes de uma equação do segundo grau. Em seguida, calcule e mostre as raízes dessa equação

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    float a, b, c, delta, raiz1, raiz2;

    printf("Digite os coeficientes a, b e c da equacao do segundo grau (ax^2 + bx + c = 0): ");
    scanf("%f %f %f", &a, &b, &c);

    if(a == 0){
        printf("O coeficiente 'a' nao pode ser zero em uma equacao do segundo grau.\n");
        return 1;
    }

    delta = b * b - 4 * a * c;

    if(delta < 0){
        printf("A equacao nao possui raizes reais.\n");
    } else {
        raiz1 = (-b + sqrt(delta)) / (2 * a);
        raiz2 = (-b - sqrt(delta)) / (2 * a);
        printf("As raizes da equacao sao: %.2f e %.2f\n", raiz1, raiz2);
    }

    return 0;
}