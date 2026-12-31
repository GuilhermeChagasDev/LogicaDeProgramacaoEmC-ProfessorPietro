#include <stdio.h>

int main(){

    int n1;

    printf("Digite um numero de 1 a 5: \n");
    scanf("%d", &n1);

    switch(n1){
        case 1: 
            printf("Iniciando sistema...\n");
            break;
        case 2:
            printf("Carregando dados...\n");
            break;
        case 3:
            printf("Processando...\n");
            break;
        case 4:
            printf("Finalizando...\n");
            break;
        case 5:
            printf("Encerrando!\n");
            break;
        default:
            printf("Comando invalido!\n");
            break;
    }

    return 0;
}