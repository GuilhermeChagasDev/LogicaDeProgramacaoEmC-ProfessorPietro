#include <stdio.h>

int main(){

    int n[10];

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    for(int i=0; i<10; i++){
        if(n[i] >= 0 ){
            printf("%d\n", n[i]);
        }
    }

    return 0;
}