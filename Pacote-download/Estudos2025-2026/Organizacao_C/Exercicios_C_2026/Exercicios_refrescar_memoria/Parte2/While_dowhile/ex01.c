#include <stdio.h>

int main(){

    int senha = 1234, tentativa = 0, contador = 0;

    do{
        printf("Digite a senha para acessar:\n");
        scanf("%d", &tentativa);
        contador ++;
    } while (tentativa != senha && contador < 3);

    if(tentativa == senha){
            printf("Senha correta!\n");
            printf("Acesso permitido!\n");
        }else{
            printf("Acesso bloqueado!\n");
        }
    
    return 0;
}