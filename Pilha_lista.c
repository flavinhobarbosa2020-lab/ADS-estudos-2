#include <stdio.h>
#include <stdlib.h>

typedef struct no 
{
    float info;
    no* prox;
}no;

typedef struct pilha{
    no* prim;
}pilha;

pilha* cria(void){
    pilha* p = (pilha*)malloc(sizeof(pilha));
    p->prim = NULL;
    return p;
}

no* ins_ini (no* l, float v){
    no* p = (no*)malloc(sizeof(no));
    p->info=v;
    p->prox=l;
    return p;
}

no* ret_ini(no* l){
    no* p = l->prox;
    free(l);
    return p;
}