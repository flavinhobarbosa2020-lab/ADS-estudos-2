#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

typedef struct pilha{
    int n;
    float vet[MAX];
}pilha;

pilha *cria (void)
{
    pilha* p=(pilha*)malloc(sizeof(pilha));
    p->n = 0;
    return p;
}

void push(pilha *p, float v){
    if (p->n == MAX){
        printf("\nCapacidade estourou!");
        exit(1);
    }p->vet[p->n] = v;
    p->n++;
}

int vazia(pilha* p){
    return (p->n=0);
}

void libera(pilha*p){
    free(p);
}

float pop(pilha* p){
    float v;
    if(vazia(p)){
        printf("\nVazia");
        exit(1);
    }

    v = p->vet[p->n-1];
    p->n--;
    return v;
}

int main(void){

    pilha *a;
    cria();
    

    for(int b = 0; b<=5; b++){
        scanf("%d", &a->n);
        push(a, a->n);
    }
}