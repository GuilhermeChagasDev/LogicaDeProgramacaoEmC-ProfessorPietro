#include <stdio.h>

int main(){
    int n1;

    printf("1 - Dizer Ola\n");
    printf("2 - Dizer Tchau\n");
    printf("3 - Dizer Bom dia\n");
    printf("4 - Sair\n");

    printf("Qual desta opcoes voce deseja?\n");
    scanf("%d", &n1);

    switch(n1){
        case 1:{
            printf("Ola!\n");
            break;
        }
        case 2:{
            printf("Tchau!\n");
            break;
        }
        case 3:{
            printf("Bom dia!\n");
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

    return 0;
}