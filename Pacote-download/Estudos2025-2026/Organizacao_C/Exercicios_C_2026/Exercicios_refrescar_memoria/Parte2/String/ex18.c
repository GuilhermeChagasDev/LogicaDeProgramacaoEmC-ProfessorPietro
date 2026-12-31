#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int tam;
    char s1[N];

    printf("Digite uma frase:\n");
    fgets(s1, N, stdin);
    tam = strlen(s1);

    if(s1[tam - 1] == '\n'){
        s1[tam - 1] = '\0';
        tam--;
    }

    printf("Frase digitada: %s\n", s1);
    printf("Tamanho da string: %d\n", tam);

    for(int i=0; i<tam; i++){
        if(s1[i] == ' '){
            for(int j=i; j<tam; j++){
                s1[j] = s1[j+1];
            }
        }
    }

    tam = strlen(s1);

    printf("Sem espacos: %s\n", s1);
    printf("Tamanho da string agora: %d\n", tam);

    return 0;
}