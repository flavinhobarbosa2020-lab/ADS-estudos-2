#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct fila{
    int num;
    struct fila *proximo;
    struct fila *anterior;
};

typedef struct fila fila;

fila *insere(fila *lista, int num){
    fila *novo = (fila *)malloc(sizeof(fila));

    if(lista!=NULL){
    novo->num = num;
    novo->anterior = lista;
    novo->proximo = NULL;

    return novo;
}

    novo->anterior=NULL;
    novo->proximo = NULL;
    novo->num = num;

    return novo;
}

int main(void){
    fila *lista;

    printf("\nfunciona1");

    lista = insere(lista, 2);
    insere(lista, 3);

    printf("\nfunciona2");

    printf("%d", primeiro->num);

    printf("\nfunciona3");

    fila *percorre = primeiro;

    printf("\nLista:\n");

    while (percorre)
    {
        printf("\nv: %d\n", percorre->num);
        percorre = percorre->proximo;
    }
    printf("\nfunciona4");
    while(lista){
        fila *aux = lista;
        lista = lista->proximo;
        free(aux);
    }
}