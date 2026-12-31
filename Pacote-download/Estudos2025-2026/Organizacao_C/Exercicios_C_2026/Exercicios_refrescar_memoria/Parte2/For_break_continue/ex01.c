#include <stdio.h>

int main(){

    int N;

    printf("Digite um numero: \n");
    scanf("%d", &N);
    printf("\n");

    for(int i=1; i<=N; i++){
        if(i % 3 == 0){
            continue;
        }
        printf("%d\n", i);
    }

    return 0;
}