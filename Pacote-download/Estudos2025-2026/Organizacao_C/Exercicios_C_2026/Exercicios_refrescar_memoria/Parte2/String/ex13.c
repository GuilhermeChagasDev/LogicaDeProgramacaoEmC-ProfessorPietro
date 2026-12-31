#include <stdio.h>
#include <string.h>

#define N 50

int main(){


    int tam, contador = 0;
    char p1[N];

    printf("Digite uma palavra:\n");
    scanf("%s", p1);
    tam  = strlen(p1);

    for(int i=0; i<tam; i++){
        if(p1[i] == 'a' || p1[i] == 'e' || p1[i] == 'i' || p1[i] == 'o' || p1[i] == 'u'){
            contador++;
        }
    }

    printf("A palavra \"%s\" tem %d vogais.\n", p1, contador);

    return 0;
}