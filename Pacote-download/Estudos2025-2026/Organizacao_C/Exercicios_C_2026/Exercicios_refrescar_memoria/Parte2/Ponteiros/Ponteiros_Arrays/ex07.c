#include <stdio.h>

int main(){

    int n1 = 10, n2 = 20, n3 = 30;
    int *pvet[3] = {&n1, &n2, &n3};

    for(int i=0; i<3; i++){
        printf("\n----------%da PARTE----------\n", i+1);
        printf("Indice: %d\n", i);
        printf("Endereco armazenado nessa posicao: %p\n", (void *)pvet[i]);
        printf("Valor da variavel nesta posicao: %d\n", *pvet[i]);
    }

    return 0;
}