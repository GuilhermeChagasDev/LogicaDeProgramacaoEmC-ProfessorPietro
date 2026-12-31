#include <stdio.h>

int main(){

    int acesso = 0, senha = 1234;

    while(acesso != senha){
        printf("Digite a senha:\n");
        scanf("%d", &acesso);
    }

    printf("Senha correta!\n");
    printf("Acesso permitido.\n");

    return 0;
}