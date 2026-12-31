#include <stdio.h>

int main(){

    int n1 = 10, n2 = 20, n3 = 30, n4 = 40;
    int *pvet[4] = {&n1, &n2, &n3, &n4};

    printf("\n----------VALORES INICIAIS----------\n");
    for(int i=0; i<4; i++){
        printf("%d\n", *pvet[i]);
    }

    for(int i=0; i<4; i++){
        //VAI RECEBER O DOBRO
        *pvet[i] = *pvet[i] * 2;
    }

    printf("\n----------VALORES ALTERADOS----------\n");
    printf("%d\n", n1);
    printf("%d\n", n2);
    printf("%d\n", n3);
    printf("%d\n", n4);
    
    /*
    for(int i=0; i<4; i++){
        printf("%d\n", *pvet[i]);
    }
    */

    return 0;
}