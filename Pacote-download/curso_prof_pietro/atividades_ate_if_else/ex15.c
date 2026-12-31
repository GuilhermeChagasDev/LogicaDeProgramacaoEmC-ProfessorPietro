#include <stdio.h>

int main(){

    int idade;

    printf("Digite sua idade: \n");
    scanf("%d", &idade);

    if(idade >= 18 && idade <= 25){
        printf("Voce esta entre 18 e 25 anos!\n");
    }else{
        printf("Voce nao esta na faixa entre 18 e 25 anos!\n");
    }

    return 0;
}