#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int verificacao;
    char opcao1[N];

    printf("Deseja continuar? (sim/nao):");
    scanf("%s", opcao1);

    verificacao = strcmp(opcao1, "nao");

    if(verificacao == 0){
        printf("Encerrando...\n");
    }else{
        printf("Certo, vamos continuar!\n");
    }

    return 0;
}