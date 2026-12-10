#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct poli{
    int coeficiente;

    int espX;
    int espY;
    int espZ;

    struct poli* prox;
}poli;

poli* primeiro;

poli* cadastrar_termo(poli* no){
    poli* polino = (poli*)malloc(sizeof(poli));
    int coef, espX, espY, espZ;
    
    printf("\n\nCoeficiente do termo: ");
    scanf("%d", &coef);

    printf("\nEspoente X: ");
    scanf("%d", &espX);

    printf("\nEspoente de Y: ");

    
    scanf("%d", &espY);

    printf("\nEspoente de Z: ");
    scanf("%d", &espZ);

    printf("\nfoi 1");

    polino->coeficiente=coef;
    polino->espX=espX;
    polino->espY=espY;
    polino->espZ=espZ;

    printf("\nfoi 2");

    if(no!=NULL){
        no->prox=polino;
    }
    else{
        primeiro=polino;
    }

    polino->prox = primeiro;
    printf("\nfoi 5");
    return polino;
}

poli* inserir_termo(poli* ter){

    primeiro=NULL;
    char termina[10];

    while(1){
    ter = cadastrar_termo(ter);
        
    printf("\nInserir outro termo ao polinomio? (S/N) "); 

    scanf("%s", termina);

    printf("\n%s", termina);

    if(strcmp(termina,"N") == 0 || strcmp(termina,"n") == 0){
        return primeiro;}
    }
}


void imprimir(poli *polino){
    poli* prime = polino;
    while (polino)
    {
        printf("\nCoeficiente: %d \nEspoente X: %d\nEspoente Y: %d\nEspoente Z: %d\n", polino->coeficiente, polino->espX, polino->espY, polino->espZ);
        polino=polino->prox;
        if(polino==prime){
            break;
        }
    }
}

void lista_impressao(poli* lista[], int qnt){
    for(int a = 0; a <= qnt; a++){
        if(lista[a]){
            printf("\nLista %d", a+1);
            imprimir(lista[a]);}
    }
}
void limpar(poli* in){
    if(in){
    poli* p = in->prox;
    while(p != in){
        poli* aux = p->prox;
        free(p);
        p = aux;
    }
    free(in);}
    else{return;}
}
void somar_termo(poli* polin, int coef, int x, int y, int z){
    poli* novo=(poli*)malloc(sizeof(poli));;
    poli* pol = polin;

    if(polin){
        do{
            if(pol->espX==x && pol->espY==y && pol->espZ){
                pol->coeficiente += coef;
                return;
            }
            pol=pol->prox;
        }
        while(pol!= polin);
    }
    novo->coeficiente=coef;
    novo->espX=x;
    novo->espY=y;
    novo->espZ=z;

    if(polin == NULL){
        novo->prox=novo;
        polin = novo;
    }
    else{
        poli* ult = polin;
        while(ult){
            if(ult->prox==polin){
                ult->prox=novo;
                novo->prox=polin;
                break;
            }ult=ult->prox;
        }
    }
}

poli* sem_zeros(poli* ter){
    poli* res = NULL;
    poli* pol = ter;
    
    if(ter){
        do{
            if(pol->coeficiente != 0)
                somar_termo(res, pol->coeficiente, pol->espX, pol->espY, pol->espZ);
            pol = pol->prox;
        }while(pol != ter);
    }
    limpar(ter);
    return res;
}

double potencia(double pot, int ele){
    if(ele==0){
        return 1;
    }
    for(int a=2; a<=ele; a++){
        pot*=pot;
    }
    return pot;
}

poli* multiplicar(poli* pol1, poli* pol2){
    poli* res;
    poli* in1 = pol1;

    if(pol1 && pol2){
        do{
            poli* aux2 = pol2;
            do{
                somar_termo(res, in1->coeficiente*aux2->coeficiente, in1->espX+aux2->espX, in1->espY+aux2->espY, in1->espZ+aux2->espZ);
                aux2=aux2->prox;
            }while(aux2!=pol2);
            in1=in1->prox;
        }
        while(in1!=pol1);
    }
    return sem_zeros(res);
}

double avaliacao(poli* pol, double coef, double x, double y, double z){
    poli* inicio = pol;
    double soma;
    if(pol){
        do{
            soma+= potencia(x, pol->espX) * potencia(y, pol->espY) * potencia(z, pol->espZ) * pol->coeficiente; 
            pol=pol->prox;
        }while(pol != inicio);
        return soma;
    }
    else{
        return 0;
    }
}

poli* somar_pol(poli* pol1, poli* pol2){
    poli* soma_pol;
    poli* in2 = pol2;
    poli* in1 = pol1;
    if(pol1 && pol2){
        do{
            somar_termo(soma_pol, in1->espX, in1->espY,in1->espZ);
            in1=in1->prox;
        }while (in1!=pol1);

        do{
            somar_termo(soma_pol, in2->espX,in2->espY, in2->espZ);
            in2=in2->prox;
        }while(in2!=pol2);

        return sem_zeros(soma_pol);
    }
    else{return;}
}

#define MAX 100

int main(void){
    poli* lista_inicio[5] = {NULL};
    poli* polinomio = NULL;
    int n = 0;
    char termina[10];

    while(n <= 5){
        if(n>0){printf("\nCadastrar outro polinomio? (S/N) "); 
        scanf("%s", termina);
        printf("%s", termina);

        if(strcmp(termina,"N") == 0 || strcmp(termina,"n") == 0){
            break;}}

        printf("\nPolinomio: %d", n+1);
        lista_inicio[n] = inserir_termo(polinomio);
        printf("%d", n);

        n++;
    }

    

    lista_impressao(lista_inicio, n);

    for(int a=0; a <= 5; a++){
        poli* prim_free = lista_inicio[a];

        while(lista_inicio[a]){
            poli* aux=lista_inicio[a];
            free(aux);
            lista_inicio[a]=lista_inicio[a]->prox;
            if(lista_inicio[a] == prim_free){
                break;
            }
        }
    }
    limpar(lista_inicio);
}