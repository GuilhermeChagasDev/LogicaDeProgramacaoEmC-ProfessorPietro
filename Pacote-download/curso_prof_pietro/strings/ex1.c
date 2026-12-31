#include <stdio.h>
#include <string.h>

int main(){

    const int n = 50;
    char string[n];
    int tamanho;

    printf("Digite algo: \n");
    fgets(string, n, stdin);

    tamanho = strlen(string);
    
    if(string[tamanho - 1] == '\n'){
        string[tamanho - 1] = '\0';
        tamanho--;
    }

    printf("Essa string: %s possui %d caracteres: \n", string, tamanho);

    return 0;
}