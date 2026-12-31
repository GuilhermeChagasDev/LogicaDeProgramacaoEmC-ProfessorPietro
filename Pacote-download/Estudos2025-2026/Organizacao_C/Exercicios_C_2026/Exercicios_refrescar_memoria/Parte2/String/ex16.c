#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int tam, qtd_minusculas = 0, qtd_maisculas = 0;
    char s1[N];

    printf("Digite uma palavra: \n");
    fgets(s1, N, stdin);
    tam = strlen(s1);

    if(s1[tam - 1] == '\n'){
        s1[tam - 1] = '\0';
        tam--;
    }

    for(int i=0; i<tam; i++){
        if(s1[i] >= 'a' && s1[i] <= 'z'){
            qtd_minusculas++;
        }else if(s1[i] >= 'A' && s1[i] <= 'Z'){
            qtd_maisculas++;
        }
    }

    printf("Palavra digitada: %s\n", s1);
    printf("Maiusculas: %d\n", qtd_maisculas);
    printf("Minusculas: %d\n", qtd_minusculas);

    if(qtd_maisculas > qtd_minusculas){
        printf("Maiusculas aparecem mais.\n");
    }else if(qtd_minusculas > qtd_maisculas){
        printf("Minusculas aparecem mais.\n");
    }else{
        printf("Mesma quantidade.\n");
    }

    return 0;
}