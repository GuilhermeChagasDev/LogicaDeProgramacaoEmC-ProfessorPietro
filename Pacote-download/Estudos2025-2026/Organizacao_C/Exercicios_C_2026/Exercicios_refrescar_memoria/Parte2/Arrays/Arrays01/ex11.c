#include <stdio.h>

int main(){

    int n[10], n2, teste = 0;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    printf("Digite um numero para verificacao:\n");
    scanf("%d", &n2);

    for(int i=0; i<10; i++){
        if(n2 == n[i]){
            if(teste == 0){
                printf("O numero %d aparece nas posicoes:\n", n2);
            }

            printf("%d\n", i);
            teste = 1;
        }
    }

    if(teste == 0){
        printf("%d nao aparece em nenhuma posicao do array\n", n2);
    }

    return 0;
}