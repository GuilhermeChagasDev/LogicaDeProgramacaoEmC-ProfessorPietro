#include <stdio.h>
#include <string.h>

#define TAM 50
#define N 5

struct Pessoa{
    char nome[TAM];
    int idade;
    float peso;
};

typedef struct Pessoa Pessoa;

int main(){

    Pessoa p[N];
    int verificacao = 1, opcao;

    while(verificacao == 1){
        printf("====================================\n");
        printf("1 - Cadastrar pessoas\n");
        printf("2 - Listar pessoas\n");
        printf("3 - Buscar pessoa pelo nome\n");
        printf("4 - Mostrar pessoa Mais velha\n");
        printf("5 - Mostrar pessoa mais nova\n");
        printf("0 - Sair\n");
        printf("====================================\n");

        printf("Qual opcao voce deseja?\n");
        scanf("%d", &opcao);
        getchar();

        switch(opcao){
            case 0:{
                printf("------------------------------\n");
                printf("Encerrando o sistema...\n");
                printf("------------------------------\n");
                verificacao = 0;
                break;
            }
            case 1:{
                //CADASTRAR PESSOAS
                for(int i=0; i<N; i++){
                    printf("Digite o nome da pessoa:\n");
                    fgets(p[i].nome, TAM, stdin);
                    p[i].nome[strcspn(p[i].nome, "\n")] = '\0';

                    printf("Digite a idade da pessoa:\n");
                    scanf("%d", &p[i].idade);
                    getchar();

                    printf("Digite o peso da pessoa:\n");
                    scanf("%f", &p[i].peso);
                    getchar();
                }
                break;
            }
            //LISTAR PESSOAS
            case 2:{
                printf("---------------PESSOAS CADASTRADAS---------------\n");
                for(int i=0; i<N; i++){
                    printf("-------------------------------------------------\n");
                    printf("Nome: %s\n", p[i].nome);
                    printf("Idade: %d\n", p[i].idade);
                    printf("Peso: %.2f\n", p[i].peso);
                    printf("-------------------------------------------------\n");
                }
                break;
            }
            case 3:{
                //BUSCAR PESSOA PELO NOME
                int encontrou = 0;
                char nome_busca[TAM];

                printf("Qual nome voce deseja buscar?\n");
                fgets(nome_busca, TAM, stdin);
                nome_busca[strcspn(nome_busca, "\n")] = '\0';

                for(int i=0; i<N; i++){
                    if(strcmp(nome_busca, p[i].nome) == 0){
                        printf("---------------Pessoa encontrada---------------\n");
                        printf("Nome: %s\n", p[i].nome);
                        printf("Idade: %d\n", p[i].idade);
                        printf("Peso: %.2f\n", p[i].peso);
                        printf("-----------------------------------------------\n");

                        encontrou = 1;
                        break;
                    }
                }

                if(encontrou == 0){
                    printf("------------------------------\n");
                    printf("Pessoa nao encontada!\n");
                    printf("------------------------------\n");
                }
                break;
            }
            case 4:{
                //MOSTRAR PESSOA MAIS VELHA
                int verifica_nome, p_mais_velha;
                char pessoa_mv[TAM];

                p_mais_velha = p[0].idade;
                strcpy(pessoa_mv, p[0].nome);

                for(int i=0; i<N; i++){
                    if(p[i].idade > p_mais_velha){
                        strcpy(pessoa_mv, p[i].nome);
                        p_mais_velha = p[i].idade;
                    }
                }

                printf("---------------PESSOA MAIS VELHA---------------\n");
                for(int i=0; i<N; i++){
                    verifica_nome = strcmp(pessoa_mv, p[i].nome);

                    if(verifica_nome == 0){
                        printf("Nome: %s\n", p[i].nome);
                        printf("Idade: %d\n", p[i].idade);
                        printf("Peso: %.2f\n", p[i].peso);
                    }
                }
                printf("-----------------------------------------------\n");
                break;
            }
            case 5:{
                //MOSTRAR PESSOA MAIS NOVA
                
                int verifica_nome, p_mais_nova;
                char pessoa_mn[TAM];

                p_mais_nova = p[0].idade;
                strcpy(pessoa_mn, p[0].nome);
                
                for(int i=0; i<N; i++){
                    if(p[i].idade < p_mais_nova){
                        strcpy(pessoa_mn, p[i].nome);
                        p_mais_nova = p[i].idade;
                    }
                }

                printf("---------------PESSOA MAIS NOVA---------------\n");
                for(int i=0; i<N; i++){
                    verifica_nome = strcmp(pessoa_mn, p[i].nome);

                    if(verifica_nome == 0){
                        printf("Nome: %s\n", p[i].nome);
                        printf("Idade: %d\n", p[i].idade);
                        printf("Peso: %.2f\n", p[i].peso);
                    }
                }
                printf("-----------------------------------------------\n");
                break;
            }
            default:{
                printf("---------------OPCAO INVALIDA!---------------\n");
                break;
            }
        }
    }

    return 0;
}