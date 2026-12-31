#include <stdio.h>

int main(){

    int opcao;

    do{
        printf("==========================\n");
        printf("1 - Dizer Ola\n");
        printf("2 - Dizer Tchau\n");
        printf("3 - Dizer Bom dia\n");
        printf("4 - Sair\n");
        printf("==========================\n");

        printf("Digite a opcao desejada:\n");
        scanf("%d", &opcao);

        switch(opcao){
            case 1:{
                printf("Ola\n");
                break;
            }
            case 2:{
                printf("Tchau\n");
                break;
            }
            case 3:{
                printf("Bom dia\n");
                break;
            }
            case 4:{
                printf("Saindo...\n");
                break;
            }
            default:{
                printf("Opcao invalida!\n");
            }
        }


    }while(opcao != 4);

    return 0;
}