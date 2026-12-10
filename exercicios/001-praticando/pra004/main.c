#include <stdio.h>

int main(){

    int numero, soma = 0;

    printf("Digite um nùmero ou (0 para parar): ");
    scanf("%d", &numero);

    while(numero != 0){

        soma = soma + numero;

        printf("Digite outro número ou (0 para parar): ");
        scanf("%d", &numero);

    }

    printf("A soma total e: %d", soma);

    return 0;
}