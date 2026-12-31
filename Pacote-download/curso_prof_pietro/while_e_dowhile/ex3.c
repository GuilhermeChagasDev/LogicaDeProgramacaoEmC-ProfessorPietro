#include <stdio.h>

int main(){

    int senha = 0;

    while(senha != 1234){
        printf("Digite a senha: \n");
        scanf("%d", &senha);
        if(senha != 1234){
            printf("Senha incorreta!\n");
        }else{
            printf("Acesso permitido!\n");
        }
    }

    return 0;
}