#include <stdio.h>

int fatorial(int n){
    int fat = n;

    for(int i=1; i<n; i++){
        fat *= i;
    }

    return fat;
}

/*OU ESSA SUGESTAO DO CHATGPT
int fatorial(int n){
    int fat = 1;

    for(int i = 1; i <= n; i++){
        fat *= i;
    }

    return fat;
}*/

int main(){

    int f, n;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    f = fatorial(n);

    printf("Fatorial de %d = %d\n", n, f);

    return 0;
}