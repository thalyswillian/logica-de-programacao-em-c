#include <stdio.h>

int main() {

    int opcao;
    float valor = 0;

    printf("=====================================\n");
    printf("========= CRIANÇA ESPERANÇA =========\n");
    printf("=====================================\n");
    printf("      Muito obrigado por ajudar\n");
    printf("        [1] - Para doar R$ 10\n");
    printf("        [2] - Para doar R$ 25\n");
    printf("        [3] - Para doar R$ 50\n");
    printf("        [4] - Para doar outros valores\n");
    printf("        [0] - Para cancelar\n");
    printf("Digite a opção desejada: ");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1:
            valor = 10;
            break;
        
        case 2:
            valor = 25;
            break;

        case 3:
            valor = 50;
            break;

        case 4:
            printf("Digite o valor da doação: R$ ");
            scanf("%f", &valor);

            if(valor <= 0) {
                printf("Valor da doação inválido!");

                valor = 0;
            }
            break;

        case 0: 
            printf("Operação cancelada! Obrigado por participar!");
            break;

        default:
            printf("Opação inválida!");
            break;

    }
    printf("=====================================\n");
    printf(" Sua doação foi de R$ %.2f\n", valor); 
    printf(" Muito obrigado por participar!\n");
    printf("=====================================\n");

    return 0;
}