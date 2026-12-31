#include <stdio.h>

int main(){

    const int N = 5;
    int i, num[N], *p;

    for(i=0; i<N; i++){
        printf("Digite um numero:\n");
        scanf("%d", &num[i]);
    }

    p = num;

    printf("VALORES DOS VETOR:\n");

    for(i=0; i<N; i++){
        printf("%d ", *(p+i));
    }

    return 0;
}