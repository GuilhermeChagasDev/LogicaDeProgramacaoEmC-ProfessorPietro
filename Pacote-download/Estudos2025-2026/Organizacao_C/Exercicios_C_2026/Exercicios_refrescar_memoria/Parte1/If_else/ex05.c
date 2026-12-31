#include <stdio.h>

int main(){
    int idade;

    printf("Digite sua idade:\n");
    scanf("%d", &idade);

    if(idade < 16){
        printf("Nao pode votar!\n");
    }else if(idade >= 16){
        printf("Pode votar!\n");
    }

    return 0;
}