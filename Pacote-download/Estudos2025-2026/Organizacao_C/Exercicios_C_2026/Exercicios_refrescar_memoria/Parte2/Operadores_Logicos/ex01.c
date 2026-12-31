#include <stdio.h>

int main(){

    int idade;

    printf("Digite a idade:\n");
    scanf("%d", &idade);

    if(idade >= 18 && idade <= 30){
        printf("Esta na faixa de idade!");
    }else{
        printf("Nao esta na faixa de idade!");
    }

    return 0;
}