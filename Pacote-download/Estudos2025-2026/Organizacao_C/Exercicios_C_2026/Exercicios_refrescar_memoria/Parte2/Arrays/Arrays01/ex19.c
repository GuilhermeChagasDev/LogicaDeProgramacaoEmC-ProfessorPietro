#include <stdio.h>

int main(){

    int n[10], repetiu;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    for(int i=0; i<10; i++){
        repetiu = 0;

        for(int j=0; j<i; j++){
            if(n[i] == n[j]){
                repetiu = 1;
                break;
            }
        }

        if(repetiu == 0){
            printf("%d ", n[i]);
        }
    }

    return 0;
}