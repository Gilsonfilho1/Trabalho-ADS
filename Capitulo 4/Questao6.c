/*Faça um programa que receba a altura e o sexo de uma pessoa e calcule e mostre
seu peso ideal, utilizando as seguintes fórmulas (em que “h” corresponde à altura):
• Homens: (72,7 * h) – 58
• Mulheres: (62,1 * h) – 44,7*/

#include <stdio.h>
#include <stdlib.h>

int main(){

    char sexo;
    float altura, peso_ideal;

    printf("Digite seu sexo (M para masculino e F para feminino): ");
    scanf("%c", &sexo);

    if(sexo != 'M' && sexo != 'm' && sexo != 'F' && sexo != 'f'){
        printf("Sexo invalido!\n");
        return 1;
    }

    printf("Digite sua altura (em metros): ");
    scanf("%f", &altura);

    if(sexo == 'M' || sexo == 'm'){
        peso_ideal = (72.7 * altura) - 58;
        printf("Seu peso ideal e: %.2f kg\n", peso_ideal);
    } else if(sexo == 'F' || sexo == 'f'){
        peso_ideal = (62.1 * altura) - 44.7;
        printf("Seu peso ideal e: %.2f kg\n", peso_ideal);
    }

    return 0;
}