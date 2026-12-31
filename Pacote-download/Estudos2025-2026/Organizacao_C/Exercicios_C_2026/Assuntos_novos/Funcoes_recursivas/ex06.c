#include <stdio.h>

#define N 6

/*
int maior_elemento(int v[], int tam){
    if(tam == 1){
        return v[tam - 1];
    }else{
        if(v[tam - 1] > maior_elemento(v, tam - 1)){
            return v[tam -1];
        }else{
            return maior_elemento(v, tam - 1);
        }
    }
}*/

//CODIGO DO CHATGPT MUITO MELHOR E MAIS ORGANIZADO
int maior_elemento(int v[], int tam){
    if(tam == 1){
        return v[0];
    }else{
        int maior_anterior = maior_elemento(v, tam - 1);

        if(v[tam - 1] > maior_anterior){
            return v[tam - 1];
        }else{
            return maior_anterior;
        }
    }
}

int main(){

    int vet[N];

    for(int i=0; i<N; i++){
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
    }

    printf("O maior elemento do vetor eh %d\n", maior_elemento(vet, N));

    return 0;
}