#include <stdio.h>

int main(){

    int n[10];

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    printf("Numeros digitados ordem inversa:\n");

    for(int i=9; i>=0; i--){
        printf("%d\n", n[i]);
    }

    return 0;
}