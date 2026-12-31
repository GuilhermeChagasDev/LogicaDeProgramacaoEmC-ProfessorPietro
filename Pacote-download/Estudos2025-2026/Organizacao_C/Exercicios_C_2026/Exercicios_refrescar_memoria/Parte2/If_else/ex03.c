#include <stdio.h>

int main(){

    int ano;

    printf("Digite um ano:\n");
    scanf("%d", &ano);

    if(ano % 4 == 0){
        printf("%d eh um ano bissexto\n", ano);
    }else{
        printf("%d nao eh um ano bissexto\n", ano);
    }

    return 0;
}