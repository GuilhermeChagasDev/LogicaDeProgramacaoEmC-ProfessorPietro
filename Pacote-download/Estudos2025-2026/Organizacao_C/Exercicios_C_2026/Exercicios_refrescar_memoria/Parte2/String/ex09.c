#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int tam;
    char senha[N];

    printf("Digite uma senha:\n");
    scanf("%s", senha);

    tam = strlen(senha);

    if(tam < 6){
        printf("Senha muito curta! Use pelo menos 6 caracteres.\n");
    }else{
        printf("Senha aprovada!\n");
    }

    return 0;
}