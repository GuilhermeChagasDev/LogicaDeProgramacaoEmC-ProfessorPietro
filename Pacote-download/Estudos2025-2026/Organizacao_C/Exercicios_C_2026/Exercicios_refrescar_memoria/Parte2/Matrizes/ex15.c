#include <stdio.h>

int main(){

    int qtd_aprov = 0, qtd_reprov = 0, somador = 0, mat[5][3];
    float maior_med, menor_med, media;

    //LER AS NOTAS
    for(int i=0; i<5; i++){
        for(int j=0; j<3; j++){
            printf("Digite a nota:\n");
            scanf("%d", &mat[i][j]);
        }
    }

    //COMPARACOES
    for(int i=0; i<5; i++){
        media = 0;
        somador = 0;

        //SOMA AS 3 NOTAS DO ALUNO
        for(int j=0; j<3; j++){
            somador += mat[i][j];
        }

        media = (float)somador / 3;

        //INICIALIZA MAIOR E MENOR MEDIA COMA PRIMEIRA MEDIA
        if(i == 0){
            maior_med = media;
            menor_med = media;
        }

        //IDENTIFICA QUAL A MAIOR MEDIA
        if(media > maior_med){
            maior_med = media;
        }

        //IDENTIFICA QUAL A MENOR MEDIA
        if(media < menor_med){
            menor_med = media;
        }

        //FAZ A CONTAGEM DE APROVADOS E REPROVADOS
        if(media >=7){
            qtd_aprov++;
        }else{
            qtd_reprov++;
        }

        //IMPRIME A MEDIA DO ALUNO ATUAL DA ITERAÇAO
        printf("Media do aluno %d: %.2f\n", (i+1), media);
    }
    printf("\n");

    printf("Menor media: %.2f\n", menor_med);
    printf("Maior media: %.2f\n", maior_med);
    printf("Quantidade de alunos aprovados: %d\n", qtd_aprov);
    printf("Quantidade de alunos reprovados: %d\n",qtd_reprov);

    return 0;
}