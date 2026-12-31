#include <stdio.h>

int main(){
    int n, mult;

    printf("Digite um numero:\n");
    scanf("%d", &n);

    for(int i=1; i<=10; i++){
        mult = n * i;
        printf("%d x %d = %d\n", n, i, mult);
    }

    return 0;
}