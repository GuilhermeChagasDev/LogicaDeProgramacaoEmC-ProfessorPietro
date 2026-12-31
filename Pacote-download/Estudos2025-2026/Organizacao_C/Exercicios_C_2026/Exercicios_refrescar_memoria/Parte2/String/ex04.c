#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int tam;
    char p1[N];

    printf("Digite um palavra:\n");
    scanf("%s", p1);

    tam = strlen(p1);

    printf("A palavra %s tem %d caracteres.\n", p1, tam);

    return 0;
}