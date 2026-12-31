#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int tam, verificacao;
    char nome[N];

    printf("Digite seu nome de usuario:\n");
    fgets(nome, N, stdin);
    tam = strlen(nome);
    
    if(nome[tam -1] == '\n'){
        nome[tam -1] = '\0';
        tam--;
    }

    if(tam >= 4 && tam <= 12){
        verificacao = strcmp(nome, "admin");
        if(verificacao == 0){
            printf("Nome de usuario invalido: nao pode ser \"admin\"\n");
        }else{
            printf("Nome de usuario: \"%s\" aprovado.\n", nome);
        }
    }else{
        printf("Nome de usuario invalido: deve conter entre 4 e 12\n");
    }

    return 0;
}