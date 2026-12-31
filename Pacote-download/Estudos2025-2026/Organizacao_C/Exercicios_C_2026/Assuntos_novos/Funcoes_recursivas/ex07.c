#include <stdio.h>
#include <string.h>

#define TAM 50

int verificar_palindromo(char s1[], int posicao_esq, int posicao_dir){
    
    //CASO BASE
    if(posicao_dir == posicao_esq || posicao_esq > posicao_dir){
        return 1;
    }else{
        if(s1[posicao_esq] != s1[posicao_dir]){
            return 0;
        }else{
            return verificar_palindromo(s1, posicao_esq + 1, posicao_dir - 1);
        }
    }
}

int main(){

    char s1[TAM];
    int tam;

    printf("Digite uma palavra: ");
    fgets(s1, TAM, stdin);

    tam = strlen(s1);

    // TRATAMENTO DO \n
    if(s1[tam - 1] == '\n'){
        s1[tam - 1] = '\0';
        tam--;
    }

    if(verificar_palindromo(s1, 0, tam - 1)){
        printf("Eh palindromo!\n");
    }else{
        printf("Nao eh palindromo!\n");
    }

    return 0;
}