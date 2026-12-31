#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char p1[N], p2[N];

    printf("Digite seu nome:\n");
    scanf("%s", p1);
    printf("Digite seu sobrenome:\n");
    scanf("%s", p2);

    strcat(p1, " ");
    strcat(p1, p2);

    printf("Nome completo: %s", p1);

    return 0;
}