#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    int tam, qtd_let = 0, qtd_vog = 0, qtd_conso = 0, qtd_num = 0, qtd_espac = 0, qtd_palav = 0;
    char s1[N];

    printf("Digite uma frase:\n");
    fgets(s1, N, stdin);
    tam = strlen(s1);

    printf("\n");

    if(s1[tam - 1] ==  '\n'){
        s1[tam - 1] =  '\0';
        tam--;
    }

    for(int i=0; i<tam; i++){
        if((s1[i] >= 'a' && s1[i] <= 'z') || (s1[i] >= 'A' && s1[i] <= 'Z')){
            qtd_let++;
            if((s1[i] == 'a' || s1[i] == 'e' || s1[i] == 'i' || s1[i] == 'o' || s1[i] == 'u') || (s1[i] == 'A' || s1[i] == 'E' || s1[i] == 'I' || s1[i] == 'O' || s1[i] == 'U')){
                qtd_vog++;
            }else{
                qtd_conso++;
            }
        }else if(s1[i] >= '0' && s1[i] <= '9'){
            qtd_num++;
        }else if(s1[i] == ' '){
            qtd_espac++;
        }

        if(((s1[i] >= 'a' && s1[i] <= 'z' || s1[i] >= 'A' && s1[i] <= 'Z') && (s1[i + 1] == ' ' || s1[i + 1] == '\0')) || ((s1[i] >= '0' && s1[i] <= '9') && (s1[i + 1] == ' ' || s1[i + 1] == '\0'))){
            qtd_palav++;
        }
    }

    printf("Caracteres: %d\n", tam);
    printf("Letras: %d\n", qtd_let);
    printf("Vogais: %d\n", qtd_vog);
    printf("Consoantes: %d\n" , qtd_conso);
    printf("Numeros: %d\n", qtd_num);
    printf("Espacos: %d\n", qtd_espac);
    printf("Palavras: %d\n", qtd_palav);

    return 0;
}