#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int verificacao;
    char senha_fixa[N] = "1234", senha[N];

    printf("Digite uma senha para acessar:\n");
    scanf("%s", senha);

    verificacao = strcmp(senha_fixa, senha);

    if(verificacao == 0){
        printf("Acesso Liberado!\n");
    }else{
        printf("Acesso negado!\n");
    }

    return 0;
}