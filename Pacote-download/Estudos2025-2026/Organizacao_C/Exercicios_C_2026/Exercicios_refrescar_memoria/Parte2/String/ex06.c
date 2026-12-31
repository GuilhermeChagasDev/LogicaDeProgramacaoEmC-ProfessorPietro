#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char p1[N], p2[N];

    printf("Digite uma palavra:\n");
    scanf("%s", p1);

    strcpy(p2, p1);

    printf("Original: %s\n", p1);
    printf("Copia: %s\n", p2);

    return 0;
}