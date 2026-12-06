#include <stdio.h>
#include <stdlib.h>

typedef struct tes{
    int dado;
    struct tes *proximo;
}teste;

teste *criar_lista(teste *inicio, int dados){
    teste *novo = (teste*)malloc(sizeof(teste));
    novo->dado = dados;
    novo->proximo = inicio;
    return novo;
}

void imprimir(teste *lista){
    printf("%d\n", lista->dado);
}

int main(void){
    int a;

    teste *lista = NULL;

    for(int x=0; x<=3; x++){
        scanf("%d", &a);
        lista = criar_lista(lista, a);
    }

    teste *aux = lista;

    while(lista != NULL){
        imprimir(aux);
        aux = aux->proximo;
    }

    while (lista != NULL){
        teste *aux = lista;
        lista = lista->proximo;
        free(aux);
    }
}
