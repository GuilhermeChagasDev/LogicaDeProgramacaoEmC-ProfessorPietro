#include <stdio.h>

int main(){
    int n1, n2;

    printf("Digite um numero:\n");
    scanf("%d", &n1);
    printf("Digite um segundo numero:\n");
    scanf("%d", &n2);

    if(n1 > n2){
        printf("%d eh maior que %d\n", n1, n2);
    }else if(n2 > n1){
        printf("%d eh maior que %d\n", n2, n1);
    }else{
        printf("%d eh igual a %d\n", n1, n2);
    }

    return 0;
}