#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int tam, verificacao = 0;
    char s1[N];

    printf("Digite uma palavra:\n");
    fgets(s1, N, stdin);
    tam = strlen(s1);

    if(s1[tam - 1] == '\n'){
        s1[tam - 1] = '\0';
        tam--;
    }

    for(int i=0; i<(tam/2); i++){
        if(s1[i] == s1[tam - (i+1)]){
            verificacao = 1;
        }else{
            verificacao = 0;
            break;
        }
    }

    printf("A palavra digitada foi: %s\n", s1);
    if(verificacao == 1){
        printf("Eh palindormo.\n");
    }else{
        printf("Nao eh palindromo.\n");
    }

    return 0;
}