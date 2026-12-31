#include <stdio.h>

int soma(int n1, int n2){
    return n1 + n2;
}

int subtracao(int n1, int n2){
    return n1 - n2;
}

int multiplicacao(int n1, int n2){
    return n1 * n2;
}

int divisao(int n1, int n2){
    return n1 / n2;
}

int main(){

    int n1, n2, f, operacao, validacao = 1;

    while(validacao == 1){
        printf("--------------------------------------\n");
        printf("1 - Soma\n");
        printf("2 - Subtracao\n");
        printf("3 - Multiplicacao\n");
        printf("4 - Divisao\n");
        printf("0 - Sair\n");
        printf("--------------------------------------\n");

        printf("Qual operacao deseja realizar?\n");
        scanf("%d", &operacao);

        switch(operacao){
            case 0:{
                validacao = 0;

                printf("Encerrando o sistema...\n");
                break;
            }
            case 1:{
                printf("Digite um primeiro numero:\n");
                scanf("%d", &n1);
                printf("Digite um segundo numero:\n");
                scanf("%d", &n2);

                f = soma(n1, n2);

                printf("%d + %d = %d\n", n1, n2, f);
                break;
            }
            case 2:{
                printf("Digite um primeiro numero:\n");
                scanf("%d", &n1);
                printf("Digite um segundo numero:\n");
                scanf("%d", &n2);

                f = subtracao(n1, n2);

                printf("%d - %d = %d\n", n1, n2, f);
                break;
            }
            case 3:{
                printf("Digite um primeiro numero:\n");
                scanf("%d", &n1);
                printf("Digite um segundo numero:\n");
                scanf("%d", &n2);

                f = multiplicacao(n1, n2);

                printf("%d x %d = %d\n", n1, n2, f);
                break;
            }
            case 4:{
                printf("Digite um primeiro numero:\n");
                scanf("%d", &n1);
                printf("Digite um segundo numero:\n");
                scanf("%d", &n2);

                f = divisao(n1, n2);

                printf("%d / %d = %d\n", n1, n2, f);
                break;
            }
            default:{
                printf("OPCAO INVALIDA\n");
                break;
            }
        }
    }
}