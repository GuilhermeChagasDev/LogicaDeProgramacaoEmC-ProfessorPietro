#include <stdio.h>

int main(){

    int i, numero = 0;

    for(i=1; i<=20; i++){
        printf("Digite do numero 1 ao 20: \n");
        scanf("%d", &numero);

        if(numero % 2 == 1){
            continue;
        }

        printf("O numero digitado eh par: %d\n", numero);
    }

    return 0;
}