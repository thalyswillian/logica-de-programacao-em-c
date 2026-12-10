#include <stdio.h>

int main(){

    int numero, quantidade = 0, soma = 0;

    printf("Digite um número ou (0 para parar): ");
    scanf("%d", &numero);

    while(numero != 0){

        if(numero > 0){
            quantidade++;

            soma = soma + numero;
        }
        printf("Digite outro número ou (0 para parar): ");
        scanf("%d", &numero);

    }
    printf("Quantidade de positivos: %d\n", quantidade);
    printf("Soma dos positivos: %d\n", soma);
        

    return 0;
}