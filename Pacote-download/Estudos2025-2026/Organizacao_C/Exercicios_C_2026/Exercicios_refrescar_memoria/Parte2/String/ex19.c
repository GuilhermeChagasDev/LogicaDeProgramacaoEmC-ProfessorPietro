#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int tam_s1, tam_s2, verificacao = 1;
    char s1[N], s2[N];

    printf("Digite a primeira palavra:\n");
    fgets(s1, N, stdin);
    tam_s1 = strlen(s1);

    printf("Digite a segunda palavra:\n");
    fgets(s2, N, stdin);
    tam_s2 = strlen(s2);

    //TRATAMENTO DO '\N' DE S1
    if(s1[tam_s1 - 1] == '\n'){
        s1[tam_s1 - 1] = '\0';
        tam_s1--;
    }

    //TRATAMENTO DO '\N' DE S2
    if(s2[tam_s2 - 1] == '\n'){
        s2[tam_s2 - 1] = '\0';
        tam_s2--;
    }

    if(tam_s1 != tam_s2){
        verificacao = 0;
    }

    for(int i=0; i<tam_s1 && i<tam_s2; i++){

        if(s1[i] >= 'A' && s1[i] <= 'Z'){
            s1[i] = s1[i] + 32;
        }

        if(s2[i] >= 'A' && s2[i] <= 'Z'){
            s2[i] = s2[i] + 32;
        }

        if(s1[i] != s2[i]){
            verificacao = 0;
            break;
        }
    }

    if(verificacao == 1){
        printf("As palavras sao iguais.\n");
    }else{
        printf("As palavras sao diferentes.\n");
    }

    return 0;
}