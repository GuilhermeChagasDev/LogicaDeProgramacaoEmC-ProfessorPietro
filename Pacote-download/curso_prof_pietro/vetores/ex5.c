#include <stdio.h>

int main(){

    int i, numero[5], menor;
    
    for(i=0; i<5; i++){
        printf("Digite um numero: \n");
        scanf("%d", &numero[i]);

        if(i == 0){
            menor = numero[0];
        }

        if(menor > numero[i]){
            menor = numero[i];
        }      
    }

    printf("O menor numero digitado foi: %d\n", menor);

    return 0;
}