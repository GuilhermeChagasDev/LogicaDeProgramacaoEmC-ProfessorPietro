#include <stdio.h>

int main(){

    int n[10], maior, segundo_maior, flag = 0;

    for(int i=0; i<10; i++){
        printf("Digite um numero:\n");
        scanf("%d", &n[i]);
    }

    maior = n[0];

    for(int i=0; i<10; i++){
        if(n[i] > maior){
            maior = n[i];
        }
    }

    for(int i=0; i<10; i++){
        if(n[i] < maior){
            if(flag == 0){
                segundo_maior = n[i];
                flag = 1;
            }else if(n[i] > segundo_maior){
                segundo_maior = n[i];
            }
        }
    }

    printf("Maior valor: %d\n", maior);
    printf("Segundo maior valor: %d\n", segundo_maior);

    return 0;
}