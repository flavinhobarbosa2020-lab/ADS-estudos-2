#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct aluno{
    char *nome, matricula[8];
    short idade;
    struct aluno *prox;
};

typedef struct aluno alunos;



alunos *inserir(alunos *prim, char *n, short id, char *m){
    
    alunos *novo = (alunos*)malloc(sizeof(alunos));

    novo->nome = n;
    novo->idade = id;
    strcpy(novo->matricula, m);
    novo->prox = NULL;
    prim->prox = novo;

    return novo; 
}
int main(void){
    

    alunos *raiz = (alunos*)malloc(sizeof(alunos));
    raiz->idade = 0;
    raiz->nome = NULL;
    raiz->prox = NULL;

    alunos *lista_alunos = raiz;  

    lista_alunos = inserir(lista_alunos,"Felipe", 20, "345678");
    lista_alunos = inserir(lista_alunos, "Flavio", 20, "123456");
    lista_alunos = inserir(lista_alunos,"Amanda", 21, "234567");
    

    for(alunos *p = raiz->prox; p != NULL; p = p->prox){
        printf("Nome: %s\n Idade: %hd\n Matricula: %s\n", p->nome, p->idade, p->matricula);}

    while(lista_alunos){
        alunos *aux = lista_alunos;
        lista_alunos = lista_alunos->prox;
        free(aux);
    }

}