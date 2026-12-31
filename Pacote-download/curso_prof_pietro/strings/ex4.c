#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char s1[N], s2[N];
    int tams1, tams2;

    printf("Digite algo: \n");
    fgets(s1, N, stdin);
    tams1 = strlen(s1);

    printf("Digete algo novamente: \n");
    fgets(s2, N, stdin);
    tams2 = strlen(s2);

    printf("Antes do strcat: \n");
    printf("s1: %s\n", s1);
    printf("s2: %s\n", s2);

    if(s1[tams1 - 1] == '\n'){
        s1[tams1 - 1] = '\0';
    }

    if(s2[tams2 - 1] == '\n'){
        s2[tams2 - 1] = '\0';
    }

    strcat(s1, s2);

    printf("Depois do strcat: \n");
    printf("s1: %s\n", s1);

    return 0;
}