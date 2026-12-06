#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct ger{
    char situacao;
    int inicio; 
    int ultimo;
    int num_no;

    struct ger* prox;
    struct ger* ant;
}ger;

ger* primeiro;

ger* cria_prim_bloco( int fin, char sit[]){
    ger* novo=(ger*)malloc(sizeof(ger)); 
    if(strcmp(sit,"Ocupado") == 0 || strcmp(sit,"ocupado") == 0){
        novo->situacao='O';}
        else{
            novo->situacao='L';}
        
        novo->ant=NULL;
        novo->prox=NULL;

        novo->inicio=0;
        novo->ultimo=fin;
        novo->num_no=1;

        return novo;
    }

ger* adiciona_no(ger* no, int in, int fin){
    ger* novo=(ger*)malloc(sizeof(ger));
    
    if(no){ 
            if(in== no->ultimo + 1){
                if(no->situacao == 'O'){
                    novo->situacao='L';}
                else{
                    novo->situacao='O';}
                
                novo->inicio=in;
                novo->ultimo=fin; 
                novo->num_no=no->num_no+1;

                novo->ant=no;
                if(no->ant == NULL){
                    primeiro=no;}
                no->prox=novo;
                
                novo->prox=NULL;
                return novo;
            }
            else{
                printf("\nO  endereco do  bloco deve ser sequencial ao endereco do ultimo bloco do no anterior.");
                return no;
            }
    }
    return no;
}
void imprimir(ger *gerenciador){
    printf("\nLista:");
    while (gerenciador)
    {
        printf("\nNo: %d \nInicio: %d\nFim: %d\nSituacao: %c\n", gerenciador->num_no, gerenciador->inicio, gerenciador->ultimo, gerenciador->situacao);
        gerenciador=gerenciador->prox;
    }
    }

void alt_situacao(ger* no, int num_no){
    int numero_no = 1;
    ger* aux;
    ger* inicio = no;
    if(no){
        while(no){
            printf("\nNo numero: %d", no->num_no);
            if(no->num_no == num_no){
                if(no->situacao=='O'){
                    no->situacao='L';
                }else{
                    no->situacao='O';
                }

                if(no->ant){

                    if(no->prox){

                        if(no->prox->prox){

                            no->ant->ultimo= no->prox->ultimo;
                            no->ant->prox= no->prox->prox;
                            no->prox->prox->ant = no->ant;

                        }else{

                            no->ant->ultimo = no->ultimo;
                            no->ant->prox=NULL;

                        }   

                        no->ant->ultimo = no->prox->ultimo;
                        aux=no->prox;
                        free(aux);

                    }
                    else{

                        no->ant->ultimo = no->ultimo;
                        no->ant->prox=NULL;

                    }

                    aux=no;
                    free(aux);

                }
                
            }
            no=no->prox;
        }
        while(inicio){
            inicio->num_no = numero_no;
            inicio=inicio->prox;
            printf("%d", numero_no);
            numero_no +=1;
        }
    }
}

void criar(int l){
    ger* gerenciador;
    char sit[10]; 
    int fin, in;
    printf("\nfoi 1");

    printf("\nSituacao do primeiro no: ");
    scanf("%9[^\n]", sit);
    
    printf("\nfoi 2");

    printf("\nPrimeiro bloco do no:\n");
    
    scanf("%d", &in);
    
    printf("\nUltimo bloco do no:\n");
    
    scanf("%d", &fin);

    printf("\nfoi 3");

    gerenciador = cria_prim_bloco(fin, sit);

    printf("\nfoi 4");

    while(gerenciador->ultimo != l-1){

        printf("\nPrimeiro bloco do no:\n"); 

        scanf("%d", &in);
        
        printf("\nUltimo bloco do no:\n");

        scanf("%d", &fin);

        printf("\nfoi 5");

        gerenciador=adiciona_no(gerenciador, in, fin);

        printf("\nfoi 6");
    }
}

int main(void){
    ger* gerenciador;

    criar(20);
    
    imprimir(primeiro);

    while(gerenciador){
        ger* aux = gerenciador;
        gerenciador=gerenciador->prox;
        free(aux);
    }
}