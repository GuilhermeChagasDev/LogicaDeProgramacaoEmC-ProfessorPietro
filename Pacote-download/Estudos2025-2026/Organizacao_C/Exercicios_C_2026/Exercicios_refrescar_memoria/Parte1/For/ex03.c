#include <stdio.h>

int main(){

    int N;

    printf("Digite um numero:\n");
    scanf("%d", &N);

    for(int i=0; i<=N; i++){
        if(i % 2 == 0){
            printf("%d\n", i);
        }
    }

    return 0;
}