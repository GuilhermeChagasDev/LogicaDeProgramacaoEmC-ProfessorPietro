#include <stdio.h>

int main(){

    int vet[5] = {10, 100, 1000, 10000, 100000};

    for(int i=0; i<5; i++){
        printf("\n----------%da PARTE----------\n", i+1);
        printf("Indice: %d\n", i);
        printf("Valor armazenado: %d\n", *(vet + i));
        printf("Endereco do elemento: %p\n", (void *)(vet + i));
    }

    return 0;
}