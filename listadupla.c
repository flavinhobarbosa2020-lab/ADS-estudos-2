#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct filas{
    int num;
    struct filas *proximo;
    struct filas *anterior;
}*primeiro;

typedef struct filas fila;

fila *criar_fila(fila *prim, int n){
    fila *cria = (fila*)malloc(sizeof(fila));
    if(prim){
    cria->num = n;
    cria->proximo = NULL;
    cria->anterior = prim;
    prim->proximo = cria;

    if(prim->anterior == NULL){
        primeiro=prim;
    }

    printf("%d", cria->num);
    return cria;
    }
    

    else{
        cria->num = n;
        cria->anterior = NULL;
        cria->proximo = NULL;

        printf("%d", cria->num);
        return cria;
    }
}

void imprimir(fila *num_lista){
    printf("\nLista:\n");
    while (num_lista)
    {
        if(num_lista->num != NULL){
        printf("%d\n", num_lista->num);}
        num_lista = num_lista->proximo;
    }
}

fila *insereinicio(fila *in, int i){
    fila *novo=(fila*)malloc(sizeof(fila));
    novo->num = i;
    novo->proximo = in;
    novo->anterior = NULL;
    if(in!=NULL){
        in->anterior=novo;
    }
    primeiro=novo;

    printf("%d", novo->num);

    return novo;

}
fila *insereF(fila *in, int i){
    fila *novo=(fila*)malloc(sizeof(fila));
    novo->num = i;
    novo->anterior = NULL;
    novo->proximo = NULL;

    if(in==NULL){
        printf("%d", novo->num);
        return novo;
    }
    fila *aux = in;
    while (aux->proximo!=NULL)
    {
        aux=aux->proximo;
    }
    aux->proximo=novo;
    novo->anterior=aux;
    return in;
}

fila *inseremeio(fila *lista, int num, int posi){
    int x=3;
    lista = lista->proximo;
    fila *novo=(fila*)malloc(sizeof(fila)); 
    while(lista){
        if(x==posi){
            novo->num = num;
            novo->anterior = lista;
            novo->proximo = lista->proximo;

            lista->proximo->anterior=novo;
            lista->proximo=novo;
            

            return novo;
        }
        lista= lista->proximo;
        x+=1;
    }
}

void remove_ult(fila *lista){
    while(lista){
        if(lista->proximo == NULL){
            lista->anterior->proximo = NULL;
            break;}
        lista=lista->proximo;
        }
}

fila *remove_in(fila *lista){
    lista->proximo->anterior = NULL;
    return lista->proximo;
}

void remove_meio(fila *lista, int posi){
    int x=3;
    if(lista){
        while(lista){
            lista=lista->proximo;
            if(x==posi){
                lista->anterior->proximo = lista->proximo;
                lista->proximo->anterior = lista->anterior;
                break;
            }
            x+=1;
    }
}
}
int main(void){
    fila *lista=NULL;

    lista = criar_fila(lista, 1);
    lista = criar_fila(lista, 2);
    lista = criar_fila(lista, 4);
    lista = criar_fila(lista, 5);
    lista = criar_fila(lista, 6);
    lista = criar_fila(lista, 7);

    printf("\nFunciona");

    lista = inseremeio(primeiro, 3, 3);
    printf("\nFunciona");

    remove_ult(primeiro);
    printf("\nFunciona");

    primeiro = remove_in(primeiro);
    printf("\nFunciona");

    remove_meio(primeiro, 4);
    printf("\nFunciona");
    
    printf("\nprimeiro: %d\n", primeiro->num);

    imprimir(primeiro);

    while(lista){
        fila *aux = lista;
        lista = lista->proximo;
        free(aux);
    }
}