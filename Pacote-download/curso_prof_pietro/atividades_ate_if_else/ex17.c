#include <stdio.h>

int main(){

    int idade;
    float renda;

    printf("Digite sua idade: \n");
    scanf("%d", &idade);
    printf("Digite sua renda mensal: \n");
    scanf("%f", &renda);

    if(idade >= 18 && renda >= 2000){
        printf("Voce pode realizar o emprestimo!\n");
    }else{
        printf("Emprestimo nao disponivel para voce!\n");
    }

    return 0;
}