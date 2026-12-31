#include <stdio.h>

int main(){

    const int N = 5;
    int num[N], i, *p;

    for(i=0; i<N; i++){
        printf("Digite um numero: \n");
        scanf("%d", &num[i]);
    }

    p = num;

    printf("\n\nOS VALORES INICIAIS DO VETOR:\n");

    for(i=0; i<N; i++){
        printf("%d ", p[i]);
    }

    for(i=0; i<N; i++){
        p[i] += 10;
    }

    printf("\n\nOS VALORES DO VETOR APOS SOMAR 10 EM CADA:\n");

    for(i=0; i<N; i++){
        printf("%d ", p[i]);
    }

    return 0;
}