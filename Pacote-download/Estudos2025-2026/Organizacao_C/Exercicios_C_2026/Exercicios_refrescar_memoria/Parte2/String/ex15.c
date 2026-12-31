#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int tam, cont_let = 0, cont_num = 0, cont_espacos = 0, cont_outros = 0;
    char s1[N];

    printf("Digite uma palavra:\n");
    fgets(s1, N, stdin);
    tam = strlen(s1);

    if(s1[tam - 1] == '\n'){
        s1[tam -1] = '\0';
        tam--;
    }

    for(int i=0; i<tam; i++){
        if(s1[i] >= '0' && s1[i] <= '9'){
            cont_num++;
        }else if(s1[i] == ' '){
            cont_espacos++;
        }else if(s1[i] >= 'a' && s1[i] <= 'z' || s1[i] >= 'A' && s1[i] <= 'Z'){
            cont_let++;
        }else{
            cont_outros++;
        }
    }

    printf("A palavra %s contem:\n", s1);
    printf("Letras: %d\n", cont_let);
    printf("Numeros: %d\n",  cont_num);
    printf("Espacos: %d\n", cont_espacos);
    printf("outros: %d\n", cont_outros);

    return 0;
}