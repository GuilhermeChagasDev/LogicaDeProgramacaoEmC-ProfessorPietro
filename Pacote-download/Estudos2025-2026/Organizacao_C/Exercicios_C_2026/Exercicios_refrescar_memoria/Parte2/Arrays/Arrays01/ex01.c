#include <stdio.h>

int main(){

    int n[5];

    for(int i=0; i<5; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    printf("Valores digitados:\n");

    for(int i=0; i<5; i++){
        printf("%d\n", n[i]);
    }

    return 0;
}