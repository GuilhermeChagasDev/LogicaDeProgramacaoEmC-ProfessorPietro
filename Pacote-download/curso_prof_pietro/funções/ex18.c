#include <stdio.h>
#include <string.h>

#define N 50

void paraMaiusculas(char st[N]){
    int i, tam = strlen(st);

/*SEMPRE QUE PRECISAR CONVERTER UMA LETRA MINUSCULA PARA MAIUSCULA É
SO SUBTRAIR 32 DO CARACTERE QUE O RESULTADO SEMPRE SERA A LETRA
MAIUSCULA DA MESMA DIGITADA.*/

    for(i=0; i<tam; i++){
        if(st[i] >= 'a' && st[i] <= 'z'){
            st[i] = st[i] - 32;
        }
    }

}

int main(){

    char palavra[N];
    int chamar_funcao;

    printf("Digite uma palavra: \n");
    fgets(palavra, N, stdin);
    palavra[strcspn(palavra, "\n")] = '\0';

    paraMaiusculas(palavra);

    printf("A palavra digitada convertida para maiuscula eh: %s\n", palavra);

}