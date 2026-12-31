#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char s1[N];
    char a = 'a', e = 'e', i = 'i', o = 'o', u = 'u';
    int indice, tam; 
    int cont_a = 0, cont_e = 0, cont_i = 0, cont_o = 0, cont_u = 0;

    printf("Digite algo: \n");
    fgets(s1, N, stdin);
    tam = strlen(s1);

    /*if(s1[tam - 1] == '\n'){
        s1 = '\0';
        tam--;
    }
    posso excluir o "\n" do final para nao aparecer numa contagem de
    caracteres, mas optei por nao utilizar(é meio que um codigo decorado
    no momento.)*/
    
    for(indice=0; indice < tam; indice++){
       if(s1[indice] == 'a'){
        cont_a += 1;
       }else if(s1[indice] == 'e'){
        cont_e += 1;
       }else if(s1[indice] == 'i'){
        cont_i += 1;
       }else if(s1[indice] == 'o'){
        cont_o += 1;
       }else if(s1[indice] == 'u'){
        cont_u += 1;
       }
    }

    printf("\nEm %s\n", s1);
    printf("A letra \"%c\" aparece %d vezes.\n", 'a', cont_a);
    printf("A letra \"%c\" aparece %d vezes.\n", 'e', cont_e);
    printf("A letra \"%c\" aparece %d vezes.\n", 'i', cont_i);
    printf("A letra \"%c\" aparece %d vezes.\n", 'o', cont_o);
    printf("A letra \"%c\" aparece %d vezes.\n", 'u', cont_u);

    return 0;
}