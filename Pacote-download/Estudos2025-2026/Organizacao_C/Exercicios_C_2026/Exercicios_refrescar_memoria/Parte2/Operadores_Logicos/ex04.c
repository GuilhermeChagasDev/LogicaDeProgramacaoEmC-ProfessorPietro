#include <stdio.h>

int main(){

    float nota1, nota2;

    printf("Digite a primeira nota:\n");
    scanf("%f", &nota1);

    printf("Digite a segunda nota:\n");
    scanf("%f", &nota2);

    if(nota1 >= 7 && nota2 >= 7){
        printf("Aluno aprovado!\n");
    }else{
        printf("Aluno reprovado!\n");
    }

    return 0;
}