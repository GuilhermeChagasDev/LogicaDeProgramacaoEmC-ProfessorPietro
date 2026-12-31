#include <stdio.h>

int main(){

    int vet[5] = {10, 20, 30, 40, 50};
    int *p = vet;

    for(int i=0; i<5; i++){
        printf("\n----------%d INDICE----------\n", i+1);
        printf("Endereco armazenado no ponteiro: %p\n", (void *)(p + i));
        printf("Valor acessado pelo ponteiro: %d\n", *(p + i));
    }

    return 0;
}