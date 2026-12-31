#include <stdio.h>

int main(){

    int n[10], n2[10];

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);

        n2[i] = n[i];
    }

    printf("Array original:\n");   
    for(int i=0; i<10; i++){
        printf("%d ", n[i]);
    }

    printf("\n");

    printf("Array copiado:\n");
    for(int i=0; i<10; i++){
        printf("%d ", n2[i]);
    }

    return 0;
}