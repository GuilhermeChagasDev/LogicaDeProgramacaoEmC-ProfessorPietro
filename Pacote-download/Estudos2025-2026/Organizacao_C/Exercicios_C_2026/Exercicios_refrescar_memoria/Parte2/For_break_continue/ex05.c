#include <stdio.h>

int main(){

    int n, primo = 1;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    for(int i=2; i<=n - 1; i++){
        if(n % i == 0){
            primo = 0;
            break;
        }
    }

    if(primo == 1){
        printf("%d eh primo\n", n);
    }else{
        printf("%d nao eh primo\n", n);
    }

    return 0;
}