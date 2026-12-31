#include <stdio.h>

int main(){

    int vet[5] = {1, 2, 3, 4, 5};

    printf("\n----------VALORES ORIGINAIS----------\n");
    for(int i=0; i<5; i++){
        printf("Valor de vet[%d] = %d\n", i, *(vet + i));
    }

    printf("\n----------VALORES DOBRADOS----------\n");
    for(int i=0; i<5; i++){
        *(vet + i) = *(vet + i)*2;
        printf("Valor de vet[%d] dobrado = %d\n", i, *(vet + i));
    }

    return 0;
}