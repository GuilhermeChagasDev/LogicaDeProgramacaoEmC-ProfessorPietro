#include <stdio.h>

int main(){

    int n[10], aux;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    printf("Array de entrada: \n");
    for(int i=0; i<10; i++){
        printf("%d ", n[i]);
    }

    printf("\n");

    for(int i=0; i<10; i++){
        aux = n[i];
        for(int j=i+1; j<10; j++){
            if(aux > n[j]){
                aux = n[j];
                n[j] = n[i];
                n[i] = aux;
            }
        }
    }

    printf("Array ordenado:\n");
    for(int i=0; i<10; i++){
        printf("%d ", n[i]);
    }

    return 0;
}