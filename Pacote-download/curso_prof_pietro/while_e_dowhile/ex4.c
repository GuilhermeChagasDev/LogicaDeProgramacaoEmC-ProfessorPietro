#include <stdio.h>

int main(){

    int opcao;

    do{
        printf("1 - Dizer Ola\n");
        printf("2 - Dizer Boa noite\n");
        printf("3 - Qual o cardapio de hoje? \n");
        printf("0 - Sair\n");
        printf("Digite qual opcao deseja: \n\n");
        scanf("%d", &opcao);

        if(opcao == 1){
            printf("Voce disse ola!\n\n");
        }else if(opcao == 2){
            printf("Voce disse boa noite!\n\n");
        }else if(opcao == 3){
            printf("Voce perguntou qual o cardapio de hoje!\n\n");
        }else if(opcao != 0){
            printf("Opcao invalida, digite novamente!\n\n");
        }
        
    }while(opcao != 0);

    printf("Voce escolheu sair!\n\n");

    return 0;
}