#include <stdio.h>

int main(){

    int numero, opcao;

    do{
        printf("Digite um numero: \n");
        scanf("%d", &numero);

        printf("Deseja continuar? Sim(1), Nao(0)\n");
        scanf("%d", &opcao);

        
    }while(opcao == 1);

    printf("Voce escolheu sair!\n\n");
    printf("Seu numero digitado foi: %d", numero);
    
    return 0;
}