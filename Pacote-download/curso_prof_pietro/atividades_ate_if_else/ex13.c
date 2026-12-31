#include <stdio.h>

int main(){

    float nota;

    printf("Digite uma nota de 0 a 10: \n");
    scanf("%f", &nota);

    if(nota >= 6 && nota <= 10){
        printf("Voce foi aprovado");
    
    }else if(nota < 6 && nota >= 0){
        printf("Voce foi reprovado");
    }else{
        printf("Nota invalida!\n");
    }

    return 0;
}