#include <stdio.h>
#include <string.h>

#define TAM 50

void string_inversa(char s1[], int posicao_esq, int posicao_dir){
    char aux;

    if(posicao_dir == posicao_esq || posicao_esq > posicao_dir){
        return;
    }

    aux = s1[posicao_esq];
    s1[posicao_esq] = s1[posicao_dir];
    s1[posicao_dir] = aux;
    
    string_inversa(s1, posicao_esq + 1, posicao_dir - 1);
}

int main(){

    int tam;
    char string1[TAM];

    printf("Digite uma palavra: ");
    fgets(string1, TAM, stdin);
    string1[strcspn(string1, "\n")] = '\0';
    
    tam = strlen(string1);

    printf("String original: %s\n", string1);
    string_inversa(string1, 0, tam - 1);
    printf("String invertida: %s\n", string1);

    return 0;
}