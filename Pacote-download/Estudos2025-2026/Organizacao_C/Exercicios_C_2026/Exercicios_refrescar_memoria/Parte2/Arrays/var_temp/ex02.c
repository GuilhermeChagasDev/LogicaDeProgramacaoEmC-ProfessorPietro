#include <stdio.h>

int main(){

    int n[5], tmp;

    for(int i=0; i<5; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    printf("Array antes:\n");
    for(int i=0; i<5; i++){
        printf("%d ", n[i]);
    }

    printf("\n");

    tmp = n[0];
    n[0] = n[4];
    n[4] = tmp;

    printf("Array depois:\n");
    for(int i=0; i<5; i++){
        printf("%d ", n[i]);
    }

    return 0;
}