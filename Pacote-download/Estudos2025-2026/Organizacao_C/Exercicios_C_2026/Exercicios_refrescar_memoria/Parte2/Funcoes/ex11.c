#include <stdio.h>

int achar_maior_e_menor(int vet[], int tam){
    int maior, menor;

    maior = vet[0];
    menor = vet[0];

    for(int i=0; i<tam; i++){
        if(vet[i] > maior){
            maior = vet[i];
        }

        if(vet[i] < menor){
            menor = vet[i];
        }
    }

    return maior;
    return menor;
}

int main(){

    int maior_e_menor, vet[5];

    for(int i=0; i<5; i++){
        printf("Digite um numero:\n");
        scanf("%d", &vet[i]);
    }

    maior_e_menor = achar_maior_e_menor(vet, 5);

    printf("O maior valor eh %d\n", maior_e_menor);

    return 0;
}