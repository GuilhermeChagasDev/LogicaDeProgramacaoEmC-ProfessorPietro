#include <stdio.h>

int main(){

    const int N = 5;
    int i, num[N], *p;

    for(i=0; i<N; i++){
        printf("Digite um numero:\n");
        scanf("%d", &num[i]);
    }

    printf("\n\nVALORES INICIAIS DO VETOR:\n");

    for(i=0; i<N; i++){
        printf("%d ", num[i]);
    }

    p = &num[2];
    *p = 100;

    printf("\n\nO valor do terceiro elemento do vetor alterado: %d\n", *p);

    printf("VALORES FINAIS DO VETOR:\n");

    for(i=0; i<N; i++){
        printf("%d ", num[i]);
    }

    return 0;
}