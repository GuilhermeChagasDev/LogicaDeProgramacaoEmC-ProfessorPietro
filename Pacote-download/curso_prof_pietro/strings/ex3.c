#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char s_origem[N], s_destino[N];

    printf("Digite algo: \n");
    fgets(s_origem, N, stdin);

    printf("Antes da alteracao: \n");
    puts(s_origem);
    puts(s_destino);

    strcpy(s_destino, s_origem);

    printf("Depois da alteracao: \n");
    puts(s_origem);
    puts(s_destino);

    return 0;
}