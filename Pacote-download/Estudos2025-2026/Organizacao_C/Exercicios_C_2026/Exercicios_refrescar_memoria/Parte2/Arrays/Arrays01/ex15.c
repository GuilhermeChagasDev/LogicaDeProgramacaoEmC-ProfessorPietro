#include <stdio.h>

int main(){

    int n[5], n2[5], igual = 0;

    for(int i=0; i<5; i++){
        printf("Digite um valor para o primeiro array:\n");
        scanf("%d", &n[i]);

        printf("Digite um valor para o segundo array:\n");
        scanf("%d", &n2[i]);
    }

    for(int i=0; i<5; i++){
        if(n[i] == n2[i]){
            igual = 1;
        }else{
            igual = 0;
            break;
        }
    }

    if(igual == 1){
        printf("Os arrays sao iguais.\n");
    }else{
        printf("Os arrays sao diferentes.\n");
    }

    return 0;
}