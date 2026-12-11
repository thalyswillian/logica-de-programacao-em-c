#include <stdio.h>

int main(){

    char sinal;

    printf("Digite a cor do semáforo (V, A ou R): ");
    scanf(" %c", &sinal);

    switch(sinal){
        case 'V':
        case 'v':
            printf("Sinal verde.");
            break;

        case 'A':
        case 'a':
            printf("Sinal amarelo.");
            break;

        case 'R':
        case 'r':
            printf("Sinal vermelho.");
            break;

        default:
            printf("Opção inválida.");
    }
    return 0;
}
