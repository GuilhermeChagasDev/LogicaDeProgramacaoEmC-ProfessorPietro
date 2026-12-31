#include <stdio.h>

int main(){
    float n1;

    printf("Digite a nota:\n");
    scanf("%f", &n1);

    if(n1 >= 7){
        printf("Aluno aprovado!\n");
    }else if(n1 >= 5){
        printf("Aluno em recuperacao!\n");
    }else{
        printf("Aluno reprovado!\n");
    }

    return 0;
}