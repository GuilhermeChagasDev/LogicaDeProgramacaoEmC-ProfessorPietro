#include <stdio.h>
#include <string.h>

int main(){

    const int N = 50;
    char s1[N], s2[N];
    int comparar, t1, t2;

    printf("Digite algo: \n");
    fgets(s1, N, stdin);

    printf("Digite algo novamente: \n");
    fgets(s2, N, stdin);

    t1 = strlen(s1);
    t2= strlen(s2);

    if(s1[t1 - 1] == '\n'){
        s1[t1 - 1] = '\0';
        t1--;
    }

    if(s2[t2 - 1] == '\n'){
        s2[t2 - 1] = '\0';
        t2--;
    }

    comparar = strcmp(s1, s2);

    if(comparar == 0){
        printf("Os dados digitados sao iguais.\n");
    }else{
        printf("Os dados digitados sao diferentes.\n");
    }

    return 0;
}