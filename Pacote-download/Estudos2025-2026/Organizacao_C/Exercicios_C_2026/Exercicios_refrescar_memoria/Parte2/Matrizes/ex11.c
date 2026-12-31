#include <stdio.h>

int main(){

    int N;

    do{
        printf("Digite um valor entre 2 e 10:\n");
        scanf("%d", &N);
    }while(N < 2 || N > 10);

    int mat[N][N];

    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            if(i == j){
                mat[i][j] = 1;
            }else{
                mat[i][j] = 0;
            }
        }
    }

    printf("Matriz identidade de N = %d\n", N);
    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    return 0;
}