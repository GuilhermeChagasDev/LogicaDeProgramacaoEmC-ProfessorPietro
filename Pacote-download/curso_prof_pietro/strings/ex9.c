#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char s1[N], s2[N];
    int i, tam, tam2;

    printf("Digite algo: \n");
    fgets(s1, N, stdin);
    tam = strlen(s1);

    if(s1[tam - 1] == '\n'){
        s1[tam -1] = '\0';
        tam--;
    }

    strcpy(s2, s1);

    tam2 = tam -1;

    for(i=0; i<tam; i++){
        s2[i] = s1[tam2];
        tam2--;
    }

    s2[tam] = '\0';

    printf("A string %s invertida fica: \n", s1);
    printf("%s\n", s2);

    return 0;
}