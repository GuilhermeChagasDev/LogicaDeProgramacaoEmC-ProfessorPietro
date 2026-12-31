#include <stdio.h>

int main(){

    float nota;

    printf("Digite uma nota: \n");
    scanf("%f", &nota);

    if(nota > 10 || nota < 0){
        printf("Nota invalida!\n");
    }else if(nota >= 9 && nota <= 10){
        printf("Sua nota foi excelente!\n");
    }else if(nota >= 7 && nota < 9){
        printf("Sua nota foi boa!\n");
    }else if(nota >= 5 && nota < 7){
        printf("Sua nota foi regular!\n");
    }else{
        printf("Sua nota foi ruim!\n");
    }

    return 0;
}