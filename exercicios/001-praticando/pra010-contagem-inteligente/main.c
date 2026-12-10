#include <stdio.h>

int main() {

    float inicio, fim, conte;

    printf("============================\n");
    printf("=== CONTAGEM INTELIGENTE ===\n");
    printf("============================\n");

    printf("Digite o número para iniciar a contagem (inicio): \n");
    scanf("%f", &inicio);

    printf("Digite até qual número contar (fim): \n");
    scanf("%f", &fim);

    printf("=============================\n");
    printf("=====  C O N T A N D O  =====\n");
    printf("=============================\n");

    if (inicio < fim) {

        while (inicio <= fim) {

            printf("%.0f ", inicio);
            inicio++;
        }
    }
    else if (inicio > fim) {

        while (inicio >= fim) {

            printf("%.0f ", inicio);
            inicio--;
        }
    }

    printf("\n=============================\n");

    return 0;
}