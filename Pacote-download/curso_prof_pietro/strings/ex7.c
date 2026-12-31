#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char string[N], caractere;
    int i, tam, cont_caractere = 0;

    printf("Digite algo: \n");
    fgets(string, N, stdin);
    tam = strlen(string);

    printf("Qual caractere deseja averiguar? \n");
    scanf("%c", &caractere);

    for(i=0; i<tam; i++){
        if(string[i] == caractere){
            cont_caractere += 1;
        }
    }

    printf("Voce digitou: %s\n", string);
    printf("O caractere %c que voce inseriu aparece %d vezes.\n", caractere, cont_caractere);

    return 0;
}