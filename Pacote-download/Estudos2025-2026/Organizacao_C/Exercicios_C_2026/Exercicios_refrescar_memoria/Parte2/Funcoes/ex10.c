#include <stdio.h>

int soma_elementos(int vet[], int tam){
    int somador = 0;

    for(int i=0; i<tam; i++){
        somador += vet[i];
    }

    return somador;
}

int main(){

    int soma, vet[5];

    for(int i=0; i<5; i++){
        printf("Digite um numero:\n");
        scanf("%d", &vet[i]);
    }

    soma = soma_elementos(vet, 5);

    printf("A soma de todos os elementos do vetor = %d\n", soma);
    
    return 0;
}