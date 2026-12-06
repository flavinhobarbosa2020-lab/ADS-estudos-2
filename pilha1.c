#include <stdio.h>

struct ficha
{
    char nome[30];
    int idade,cpf;
};
typedef struct ficha Ficha;

typedef struct no{
    Ficha d;
    struct no *poximo;
}No;

void impressao(Ficha fix){
    printf("Nome: %s\n", fix.nome);
    printf("Idade: %d\n", fix.idade);
    printf("CPF: %d\n", fix.cpf);
}

Ficha leitura(){
    Ficha ler;
    scanf("%29[^\n] %d %d", ler.nome, &ler.cpf, &ler.idade);
    return ler;
}

No* empilhar(No *topo){
    No *novo = malloc(sizeof(No));
    if(novo){
        novo -> d = leitura();
        novo -> poximo = topo;
        return novo;  
    }
    else{
        printf("\nErro\n");
        return NULL;
    }
}
No* desempilhar(No **topo){
    if(*topo != NULL){
        No *removido = *topo;
        *topo = removido->poximo;
        return removido;
    }
    else{
        printf("\nPilha vazia.\n");
        return NULL;
    }
}

int main (){
    No *remover, *topo = NULL;
    int opcao;
    do{
        
        printf("\n0 - Sair\n1 - Empilhar\n2 - Desempilhar\n3 - Imprimir\n");
        scanf("%d", &opcao);
        getchar();

        switch(opcao){

            case 1: 
                for(int x=0;x<=3;x++)
                topo = empilhar(topo);
                
                break;
            case 2:
                
                remover = desempilhar(&topo);
                if(remover){
                    printf("\nRemocao concluida\n");
                    impressao(remover->d);
                }
                else{
                    remover = NULL;
                    topo = NULL;
                    printf("\nSem no para remover\n");
                }
                
                break;
            case 3:
                break;
            default:
                if(opcao != 0){
                    printf("\nOpção invalida!\n");
                }
        }
    }while(opcao != 0);
    return 0;
}