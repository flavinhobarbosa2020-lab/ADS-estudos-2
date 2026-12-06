#include <stdio.h>
#include <stdlib.h>

struct fil{
    int num;
    struct fil *proximo;
    struct fil *ant;
}*primeiro;

typedef struct fil fila;


fila *criar_fila(fila *prim, int n){
    fila* inicio = prim;
    fila *cria = (fila*)malloc(sizeof(fila));
    cria->num = n;
    if(prim){
        while(prim){
            if(prim->ant==NULL && n<prim->num){
                cria->ant=NULL;
                cria->proximo = prim;
                prim->ant = cria;
                inicio = cria;
                return inicio;}
            else if(prim->proximo==NULL && prim->num < n){
                cria->ant=prim;
                cria->proximo=NULL;
                prim->proximo=cria;
                return inicio;
            }
            else if(prim->num<n && prim->proximo->num > n){
                prim->proximo->ant=cria;
                cria->proximo = prim->proximo;
                prim->proximo=cria;
                cria->ant=prim;
                return inicio;
            }

            prim = prim->proximo;
        }

        cria->ant=NULL;
        cria->proximo=NULL;
        return cria;
    }
}

void imprimir(fila *num_lista){
    printf("\nLista:\n");
    while (num_lista!=NULL)
    {   if(num_lista->num != NULL){
        printf("%d\n", num_lista->num);
        }num_lista = num_lista->proximo;
    }
}

int soma(fila* ult){
    fila* lst = ult;
    int soma;
    if(lst)
    {
        while(lst){
            if(lst->proximo==ult){
                soma+=lst->num;
                return soma;
            }
            soma+=lst->num;
            lst=lst->proximo;
        }
    }
    return soma;
}

fila *lista = NULL;

int main(void){
    int a;

    

    primeiro = (fila*)malloc(sizeof(fila));
    primeiro->num = NULL;
    primeiro->proximo = NULL;

    lista = primeiro;

    while(lista){
        printf("digite um numero:\n");
        scanf("%d", &a);
        if(a==0){
            break;
        }
        lista = criar_fila(lista, a);
        
    }
    lista = criar_fila(lista, 6);

    printf("%d", soma(lista));

    imprimir(lista);

    while(lista){
        fila *aux = lista;
        lista = lista->proximo;
        free(aux);
    }
}