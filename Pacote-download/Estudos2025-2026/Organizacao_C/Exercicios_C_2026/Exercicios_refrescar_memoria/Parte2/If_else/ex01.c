#include <stdio.h>

int main(){

    int n1, n2, n3;

    printf("Digite um numero:\n");
    scanf("%d", &n1);
    printf("Digite outro numero:\n");
    scanf("%d", &n2);
    printf("Digite um terceiro numero:\n");
    scanf("%d", &n3);

    if(n1 > n2 && n1 > n3){
        printf("%d eh o maior numero digitado!\n", n1);
    }else if(n2 > n1 && n2 > n3){
        printf("%d eh o maior numero digitado!\n", n2);
    }else{
        printf("%d eh o maior numero digtado!\n", n3);
    }

    return 0;
}