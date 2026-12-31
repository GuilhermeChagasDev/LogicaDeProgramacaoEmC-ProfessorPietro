#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char s1[N], A = 'A', Z = 'Z', a = 'a', z = 'z';
    int indice, tam, cont_maiuscula = 0, cont_minuscula = 0;

    printf("Digite algo: \n");
    fgets(s1, N, stdin);
    tam = strlen(s1);

    for(indice=0; indice<tam; indice++){
        if(s1[indice] >= 'a' && s1[indice] <= 'z'){
            cont_minuscula += 1;
        }else if(s1[indice] >= 'A' && s1[indice] <= 'Z'){
            cont_maiuscula += 1;
        }
    }

    printf("Voce digitou: %s\n", s1);
    printf("De (A-Z) ela possui %d letras maiusculas.\n", cont_maiuscula);
    printf("De (a-z) ela possui %d letras minusculas.\n", cont_minuscula);

    return 0;
}