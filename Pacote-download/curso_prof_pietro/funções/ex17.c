#include <stdio.h>
#include <string.h>

#define N 50

int contarVogais(char st[N]){
    int i, tam, contador_vogais = 0;

    tam = strlen(st);

    for(i=0; i<tam; i++){
        if(st[i] == 'a' || st[i] == 'e'|| st[i] == 'i' || st[i] == 'o' || st[i] == 'u'){
            contador_vogais += 1;
        }else if(st[i] == 'A' || st[i] == 'E'|| st[i] == 'I' || st[i] == 'O' || st[i] == 'U'){
            contador_vogais += 1;
        }
    }
    return contador_vogais;
}

int main(){

    char palavra[N];
    int chamar_funcao;

    printf("Digite uma palavra: \n");
    fgets(palavra, N, stdin);
    palavra[strcspn(palavra,"\n")] = '\0';

    chamar_funcao = contarVogais(palavra);

    printf("A palavra digitada contem %d vogais.\n", chamar_funcao);

}