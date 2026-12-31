#include <stdio.h>

int main(){

    int n[10], n2, esta = 0;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    printf("Digite um numero para verificar se esta no array:\n");
    scanf("%d", &n2);

    for(int i=0; i<10; i++){
        if(n[i] == n2){
            esta = 1;
            break;
        }
    }

    if(esta == 1){
        printf("%d foi encontrado no array\n", n2);
    }else{
        printf("%d nao foi encontrado no array\n", n2);
    }

    return 0;
}