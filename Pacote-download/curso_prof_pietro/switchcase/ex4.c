#include <stdio.h>

int main(){

    int opcao;

    printf("Qual bebida voce deseja? Agua(1), Refrigerante(2), Suco(3), Cafe(4)\n");
    scanf("%d", &opcao);

    switch(opcao){
        case 1:
            printf("Voce escolheu: Agua!\n");
            break;
        case 2:
            printf("Voce escolheu: Refrigerante!\n");
            break;
        case 3:
            printf("Voce escolheu: Suco!\n");
            break;
        case 4:
            printf("Voce escolheu: Cafe!\n");
            break;
        default:
            printf("Nao temos esta opcao no momento!\n");
            break;
    }

    return 0;
}