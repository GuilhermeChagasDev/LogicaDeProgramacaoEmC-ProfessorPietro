#include <stdio.h>

int main(){

    int N;

    printf("Digite um numero:\n");
    scanf("%d", &N);

    for(int i=1; i<=N; i++){
        if(i % 2 == 0){
            if(i == 20){
                break;
            }
            printf("%d\n", i);
        }
    }

    return 0;
}