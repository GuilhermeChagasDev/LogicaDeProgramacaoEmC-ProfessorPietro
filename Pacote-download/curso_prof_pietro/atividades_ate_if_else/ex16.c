#include <stdio.h>

int main(){

    int senha_inserida, senha_correta = 1234;

    printf("Digite a senha para acessar: \n");
    scanf("%d", &senha_inserida);

    if(senha_inserida == senha_correta){
        printf("Login OK\n");
    }else{
        printf("Senha incorreta!\n");
    }

    return 0;
}