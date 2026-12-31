#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char string1[N], novastring[N] = "";
    int i, j, tam, palindromo;

    printf("Digite algo: \n");
    fgets(string1, N, stdin);
    tam = strlen(string1);

    if(string1[tam - 1] == '\n'){
        string1[tam - 1] = '\0';
        tam--;
    }

    // converte tudo para minúsculo
    for(i=0; i<tam; i++){
        if(string1[i] >= 'A' && string1[i] <= 'Z'){
            string1[i] += 32;
        }
    }

    // cria string invertida sem espaços
    j = 0;
    for(i = tam - 1; i >= 0; i--){
        if(string1[i] != ' '){
            novastring[j] = string1[i];
            j++;
        }
    }
    novastring[j] = '\0';

    // cria string original sem espaços para comparar
    char string_sem_espacos[N] = "";
    j = 0;
    for(i = 0; i < tam; i++){
        if(string1[i] != ' '){
            string_sem_espacos[j] = string1[i];
            j++;
        }
    }
    string_sem_espacos[j] = '\0';

    palindromo = strcmp(string_sem_espacos, novastring);

    if(palindromo == 0){
        printf("Eh palindromo!\n");
    } else {
        printf("Nao eh palindromo!\n");
    }

    return 0;
}

/*  MEU CODIGO QUE RESOLVE APENAS COM LETRAS MINUSCULAS DIGITADAS, SE
DIGITAR ESPAÇOS DA ERRO. 

A PIOR QUESTAO QUE JA TENTEI RESOLVER DESTAS LSITAS DE EXERCICIOS!

=====================================================================

#include <stdio.h>
#include <string.h>

#define N 50

int main(){

    char string1[N], novastring[N] = "";
    int i, tam, tam2, palindromo;

    printf("Digite algo: \n");
    fgets(string1, N, stdin);
    tam = strlen(string1);

    if(string1[tam - 1] == '\n'){
        string1[tam - 1] = '\0';
        tam--;
    }
    
    tam2 = tam - 1;

    for(i=0; i<tam; i++){
        if(string1[i] >= 'A' && string1[i] <= 'Z'){
            string1[i] = string1[i] + 32;
        }
    }

    for(i=0; i<tam; i++){
        novastring[tam2] = string1[i];
        tam2--;
    }

    novastring[tam] = '\0';
    
    printf("%s\n", novastring);

    palindromo = strcmp(string1, novastring);

    if( palindromo ==  0){
        printf("Eh palindromo!\n");
    }else{
        printf("Nao eh palindromo!\n");
    }

    return 0;
}
*/