#include <stdio.h>

int main(){

    int N;

    printf("Digite um numero:\n");
    scanf("%d", &N);

    for(int i=1; i<=N; i++){
        if(i % 7 == 0){
            printf("Primeiro multiplo de 7 = %d\n", i);
            break;
        }
    }

    return 0;
}