#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL,"");

    srand(time(NULL));

    int secreto = rand() % 10 + 1;
    int tentativas;
    int contador = 0;

    printf("Tente adivinhar o número de (1 a 10) ou (0 para desistir): ");
    scanf("%d", &tentativas);
    contador++;

    while(tentativas != secreto && tentativas != 0)
    {
        printf("Você errou! Tente novamente: ");
        scanf("%d", &tentativas);
        contador++;
    }
    if(tentativas == secreto)
    {
        printf("Parabéns! Você acertou!");
    }
    else if(tentativas == 0)
    {
        printf("Você desistiu! O número secreto era %d", secreto);
    }
    printf("\nTotal de tentativas: %d", contador);

    return 0;
}