/*Faça um programa que leia o salário de um trabalhador e o valor da prestação de um empréstimo. Se a prestação:
• For maior que 20% do salário, imprima: “Empréstimo não concedido.”
• Caso contrário, imprima: “Empréstimo concedido.”*/

#include <stdio.h>
#include <stdlib.h>
                          
int main(){
    float salario, prestacao, limite;
    printf("Digite o salario do trabalhador: ");
    scanf("%f", &salario);

    printf("Digite o valor da prestacao do emprestimo: ");
    scanf("%f", &prestacao);

    limite = salario * 0.2;

    if(prestacao > limite){
        printf("Emprestimo nao concedido.\n");
    } else {
        printf("Emprestimo concedido.\n");
    }

    return 0;
}