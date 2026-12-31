#include <stdio.h>

#define N 4

int soma_vet(int v[], int tam){
    int somador = 0;

        if(tam == 1){
            somador += v[tam - 1];
            return somador;
        }else{
            somador += v[tam - 1];
            return somador += soma_vet(v, tam - 1);
        }
}

//SUGESTAO DE ADAPTACAO DO CHATGPT
/*
int soma_vet(int v[], int tam){
    if(tam == 1){
        return v[0];
    }else{
        return v[tam - 1] + soma_vet(v, tam - 1);
    }
}
*/

int main(){
    int vet[N];

    for(int i=0; i<N; i++){
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
    }

    printf("Soma dos elementos do vetor: %d\n", soma_vet(vet, N));

    return 0;
}