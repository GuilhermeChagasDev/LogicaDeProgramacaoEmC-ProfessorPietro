#include <stdio.h>

#define N 5

int achar_pares(int vet[], int tam){
    int pares = 0;

    for(int i=0; i<tam; i++){
        if(vet[i] % 2 == 0){
            pares++;
        }
    }

    return pares;
}

int achar_maiores_que10(int vet[], int tam){
    int maiores_que10 = 0;
    
    for(int i=0; i<tam; i++){
        if(vet[i] > 10){
            maiores_que10++;
        }
    }

    return maiores_que10;
}

int main(){

    int qtd_pares, qtd_maioresq10, vet[N];

    for(int i=0;i<N; i++){
        printf("Digite um numero:\n");
        scanf("%d", &vet[i]);
    }

    qtd_pares = achar_pares(vet, N);
    qtd_maioresq10 = achar_maiores_que10(vet, N);

    printf("Quantidade de pares: %d\n", qtd_pares);
    printf("Quantidade maiores que 10: %d\n", qtd_maioresq10);

    return 0;
}