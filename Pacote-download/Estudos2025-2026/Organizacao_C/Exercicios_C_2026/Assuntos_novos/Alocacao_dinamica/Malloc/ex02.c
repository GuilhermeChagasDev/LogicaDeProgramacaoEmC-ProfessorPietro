#include <stdio.h>
#include <stdlib.h>

int main(){

    int *p = malloc(sizeof(int));

    printf("Digite um numero: ");
    scanf("%d", p);

    printf("Numero armazenado: %d\n", *p);

    free(p);

    return 0;
}