#include <stdio.h>

int main() {

    float valor, saldo = 500;
    int opcao = -1;

    while(opcao != 0) {

        printf("===== CAIXA ELETRÔNICO =====\n");
        printf("1 - Consultar saldo\n");
        printf("2 - Depositar\n");
        printf("3 - Sacar\n"); 
        printf("0 - Sair\n");
        printf("\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch(opcao) {

            case 1:
                printf("Seu saldo atual é: R$ %.2f\n", saldo);
                break;
            case 2:
                printf("Digite o valor do depósito: ");
                scanf("%f", &valor);

                if(valor > 0)
                {
                    saldo = saldo + valor;

                    printf("Depósito realizado com sucesso!\n");
                    printf("Novo saldo: R$ %.2f\n", saldo);
                }
                
                else
                {
                    printf("Valor de depósito inválido!\n");
                }
         
                break;
            case 3:
                printf("Digite o valor do saque: ");
                scanf("%f", &valor);

                if(valor <= 0) 
                {
                    printf("Valor de saque inválido!\n");
                }
                else if(valor > saldo) 
                {
                    printf("Saldo insuficiente!\n");
                }
                else 
                {
                    saldo = saldo - valor;

                    printf("Saque realizado com sucesso!\n");
                    printf("Saldo atual: R$ %.2f\n", saldo);
                }

                break;
            case 0:
                printf("Operação finalizada.\n");
                break;
            default:
                printf("Opção inválida.\n");
                break;
        }
    }


    return 0;
}
