#include <stdio.h>
#include <stdlib.h>

typedef struct tes {
    int dado;
    struct tes *proximo;
} teste;

teste *criar_lista(teste *inicio, int dados) {

    teste *novo = malloc(sizeof(teste));

    if(novo == NULL){
        return inicio;
    }

    novo->dado = dados;
    novo->proximo = inicio;

    return novo;
}

void imprimir(teste *lista){
    printf("%d\n", lista->dado);
}

int main(void){

    teste *lista = NULL;

    for(int x=0; x<=3; x++){
        lista = criar_lista(lista, 6+x);
    }

    teste *aux = lista;

    while(aux != NULL){
        imprimir(aux);
        aux = aux->proximo;
    }

    // Liberando todos os nós
    while(lista != NULL){
        teste *aux = lista;
        lista = lista->proximo;
        free(aux);
    }

    return 0;
}