#include <stdio.h>

void imprimir_vetor(int vet[], int tam){
    for(int i=0; i<tam; i++){
        printf("%d ", vet[i]);
    }
}

int main(){

    int vet[5];

    for(int i=0; i<5; i++){
        printf("Digite um valor:\n");
        scanf("%d", &vet[i]);
    }

    printf("Vetor completo:\n");
    imprimir_vetor(vet, 5);

    return 0;
}