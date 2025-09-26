#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

int main() {
    double n1, n2, r;
    char c;

    do {
        printf("\t========== CALCULADORA 1.2 ============\n\n");
        printf("\nEscolhe a operacao:\n\n");
        printf("(1) SOMA\n");
        printf("(2) SUBTRACAO\n");
        printf("(3) MULTIPLICACAO\n");
        printf("(4) DIVISAO\n");
        printf("(0) SAIR\n\n");
        c = getche();   // lê a opção, esxclusivamente caracteres
        printf("\n\n");

        if (c != '0') {	
            printf("Digite o 1 valor:\n");
            scanf("%lf", &n1);
            printf("\n");
            printf("Digite o 2 valor:\n");
            scanf("%lf", &n2);
            printf("\n");

            switch (c) {
                case '1':
                    r = n1 + n2;
                    printf("%.2lf + %.2lf = %.2lf\n", n1, n2, r);
                    break;

                case '2':
                    r = n1 - n2;
                    printf("%.2lf - %.2lf = %.2lf\n", n1, n2, r);
                    break;

                case '3':
                    r = n1 * n2;
                    printf("%.2lf * %.2lf = %.2lf\n", n1, n2, r);
                    break;

                case '4':
                    if (n2 != 0) {
                        r = n1 / n2;
                        printf("%.2lf / %.2lf = %.2lf\n", n1, n2, r);
                    } else {
                        printf("Erro: divisao por zero!\n");
                    }
                    break;

                default:
                    printf("Opcao invalida!\n");
                    break;
            }
        }

        printf("\nPressione uma tecla para realizar uma nova operacao:\n");
        getch();	
        system("cls");   // limpa a tela
    } while (c != '0');

    return 0;
}

