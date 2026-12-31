#include <stdio.h>

int main(){

    int i, numero[5];

    for(i=0; i<5; i++){
        printf("Digite um numero: \n");
        scanf("%d", &numero[i]);
    }

    printf("%d %d %d %d %d\n", numero[4], numero[3], numero[2], numero[1], numero[0]);

    return 0;
}

/*
=======================================================================
O CHATGPT SUGERIU ESSE CODIGO DE MANEIRA MELHORADA, POIS NAO COLOCO OS
VETORES MANUAIS NO PRINTF COMO NA LINHA 12, APENAS CRIO UM FOR QUE DEIXA
ESSE TRABALHO AUTOMATIZADO E É A MANEIRA CORRETA A SE FAZER.

#include <stdio.h>

int main(){

    int i, numero[5];

    for(i = 0; i < 5; i++){
        printf("Digite um numero: \n");
        scanf("%d", &numero[i]);
    }

    printf("Vetor na ordem inversa: ");
    for(i = 4; i >= 0; i--){
        printf("%d ", numero[i]);
    }

    printf("\n");

    return 0;
}

*/
