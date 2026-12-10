#include <stdio.h>

int main(){

    float num1, num2, num3;
    int opcao; 


    printf("===============================\n");
    printf("     Calculadora simples\n");
    printf("[1]-Somar\n");
    printf("[2]-Subtrair\n");
    printf("[3]-Multiplicar\n");
    printf("[4]-Dividir\n");
    printf("Digite o número da opção: ");
    scanf(" %d", &opcao);

    printf("Digite os números que vai ser calculados.\n");

    printf("Primeiro número: ");
    scanf(" %f", &num1);

    printf("Segundo número: ");
    scanf(" %f", &num2);
    
    switch(opcao){
        case 1:
            num3 = num1 + num2;
            printf("%.2f + %.2f = %.2f", num1, num2, num3);
            break;
        case 2:
            num3 = num1 - num2;
            printf("%.2f - %.2f = %.2f", num1, num2, num3);
            break;
        case 3:
            num3 = num1 * num2;
            printf("%.2f * %.2f = %.2f", num1, num2, num3);
            break;
        case 4:
            if(num2 != 0){
                num3 = num1 / num2;
                printf("%.2f / %.2f = %.2f", num1, num2, num3);
            }
            else{
                printf("Erro! não existe divisão por zero.");
            }
            break;
        default:
            printf("opção invalida.");
    }
    

    return 0;
}