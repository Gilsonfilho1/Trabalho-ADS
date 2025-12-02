//Faça um programa que calcule o ano de nascimento de uma pessoa a partir de sua idade e do ano atual.
#include <stdio.h>
#include <stdlib.h>

int main(){

    int idade, anoNascimento;
    const int anoAtual = 2025;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    anoNascimento = anoAtual - idade;

    printf("Seu ano de nascimento e: %d\n", anoNascimento);

    return 0;
}