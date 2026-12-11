#include <stdio.h>

int main (){

    int numero, quantidade = 0;

    printf("Digite um número ou (0 para parar): ");
    scanf("%d", &numero);

    while(numero != 0){

        if(numero > 0){
            quantidade++;
        }
        printf("Digite outro número ou (0 para parar): ");
        scanf("%d", &numero);
    }

    printf("Quantidade de números positivos: %d", quantidade);

    return 0;
}
