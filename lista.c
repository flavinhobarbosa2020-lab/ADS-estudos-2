#include <stdio.h>

struct teste{
    int numeros;
    struct teste *prox;
};

typedef struct teste testes;


int main(void){
    testes *raiz = NULL;
    testes *pnode;

    int valor, i;

    for(int x=0; x <= 3; x++){

        pnode = malloc(sizeof(testes));

        if( pnode == NULL){
            printf("fim!");
            return 1;
        }
        printf("Numero: ");
        scanf("%d", &valor);

        pnode-> numeros = valor;
        pnode->prox = NULL;

        if(raiz == NULL){
            raiz = pnode;
        }
        else{
            testes aux = raiz
        }

    }
}

