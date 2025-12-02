//Leia uma velocidade em km/h (quilômetros por hora) e apresente convertida em m/s (metros por segundo).
//A fórmula de conversão é M = K/36, sendo K a velocidade em km/h e M em m/s.

#include <stdio.h>
#include <stdlib.h>

int main(){
    float kmh, ms;

    printf("Digite a velocidade em km/h: ");
    scanf("%f", &kmh);

    ms = kmh / 3.6;

    printf("A velocidade em metros por segundo e: %.2f m/s\n", ms);

    return 0;
}