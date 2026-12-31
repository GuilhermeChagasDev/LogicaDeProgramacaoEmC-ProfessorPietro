#include <stdio.h>

int main(){

    int x = 10;
    float y = 20.5;
    void *p;

    p = &x;

    printf("O valor de p apontado para o int   = %d\n", *(int*)p);

    p = &y;

    printf("O valor de p apontado para o float = %.2f\n", *(float*)p);

    return 0;
}