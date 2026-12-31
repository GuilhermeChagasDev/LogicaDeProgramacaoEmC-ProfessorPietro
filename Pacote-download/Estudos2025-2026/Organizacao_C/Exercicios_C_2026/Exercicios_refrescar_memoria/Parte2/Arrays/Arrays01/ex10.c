#include <stdio.h>

int main(){

    int n[10], n2, qtd_vezes = 0;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    printf("Digite um numero para verificacao:\n");
    scanf("%d", &n2);

    for(int i=0; i<10; i++){
        if(n2 == n[i]){
            qtd_vezes++;
        }
    }

    printf("O numero %d aparece %d vezes\n", n2, qtd_vezes);

    return 0;
}