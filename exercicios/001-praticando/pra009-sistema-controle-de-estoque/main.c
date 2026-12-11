#include <stdio.h>

int main() {

    int opcao, quantidade;
    int estoque = 50;

    do {

        printf("==== CONTROLE DE ESTOQUE ====\n");
        printf("1 - Consultar estoque\n");
        printf("2 - Registrar entrada\n");
        printf("3 - Registrar saída\n");
        printf("0 - Sair\n");

        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch(opcao) {

            case 1:
                printf("Estoque atual: %d peças\n", estoque);
                break;
            
            case 2:
                printf("Digite a quantidade de peças recebidas: ");
                scanf("%d", &quantidade);

                if(quantidade > 0) {

                    estoque = estoque + quantidade;

                    printf("Entrada registrada com sucesso!\n");
                    printf("Estoque atual: %d peças\n", estoque);
                }
                else {
                    printf("Quantidades inválidas!\n");
                }

                break;

            case 3:
                printf("Digite a quantidade de peças retiradas: ");
                scanf("%d", &quantidade);
                
                if(quantidade <= 0) {
                    printf("Quantidade inválida!\n");
                }
                else if(quantidade > estoque) {
                    printf("Estoque insuficiente!\n");
                }
                else {

                    estoque = estoque - quantidade;

                    printf("Saída registrada com sucesso!\n");
                    printf("Estoque atual: %d peças\n", estoque);
                }

                break;

            case 0:
                printf("Programa finalizado!\n");
                break;

            default:
                printf("Opção inválida!\n");
                break;
        }

    } while(opcao != 0);


    return 0;
}
