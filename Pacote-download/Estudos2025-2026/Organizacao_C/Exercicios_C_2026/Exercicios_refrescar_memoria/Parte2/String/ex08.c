#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int verificacao;
    char p1[N], p2[N];

    printf("Digite a primeira palavra:\n");
    scanf("%s", p1);
    printf("Digite a segunda palavra:\n");
    scanf("%s", p2);

    verificacao = strcmp(p1, p2);

    if(verificacao == 0){
        printf("As palavras sao iguais.\n");
    }else{
        printf("As palavras sao diferentes.\n");
    }

    return 0;
}