#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

typedef struct poli{
    int coeficiente;

    int espX;
    int espY;
    int espZ;

    struct poli* prox;
}poli;

poli* primeiro;

poli* cadastrar_termo(poli* no){
    poli* polino =(poli*)malloc(sizeof(poli));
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
    if(polino)
    {return polino;}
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
    for(int a = 0; a < qnt; a++){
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
poli* somar_termo(poli* polin, int coef, int x, int y, int z){

    poli* pol = polin;

    if(polin){
        do{
            if(pol->espX == x && pol->espY == y && pol->espZ == z){
                pol->coeficiente += coef;
                return polin;
            }
            pol = pol->prox;
        }while(pol != polin);
    }

    poli* novo = malloc(sizeof(poli));

    if(novo == NULL){
        return polin;
    }

    novo->coeficiente = coef;
    novo->espX = x;
    novo->espY = y;
    novo->espZ = z;

    if(polin == NULL){
        novo->prox = novo;
        return novo;
    }

    else{
        poli* ult = polin;
        while(ult->prox != polin){
            ult = ult->prox;
        }
        ult->prox = novo;
        novo->prox = polin;
        return polin;
    }
}

poli* sem_zeros(poli* ter){
    poli* res=NULL;
    poli* pol = ter;
    
    if(ter){
        do{
            if(pol->coeficiente != 0)
                res = somar_termo(res, pol->coeficiente, pol->espX, pol->espY, pol->espZ);
            pol = pol->prox;
        }while(pol != ter);
    }
    return res;
}

double potencia(double pot, int ele){
    double p = pot;
    if(ele==0){
        return 1;
    }
    for(int a=2; a<=ele; a++){
        p*=pot;
    }
    return p;
}

poli* multiplicar(poli* pol1, poli* pol2){
    poli* res = NULL;
    poli* in1 = pol1;

    if(pol1 && pol2){
        do{
            poli* aux2 = pol2;
            do{
                res = somar_termo(res, in1->coeficiente*aux2->coeficiente, in1->espX+aux2->espX, in1->espY+aux2->espY, in1->espZ+aux2->espZ);
                aux2=aux2->prox;
            }while(aux2!=pol2);
            in1=in1->prox;
        }
        while(in1!=pol1);
    }
    return sem_zeros(res);
}

double avaliacao(poli* pol, double x, double y, double z){
    double soma=0;
    if(pol){
        poli* ini = pol;
        do{
            soma += ini->coeficiente * potencia(x, ini->espX) * potencia(y, ini->espY) * potencia(z, ini->espZ); 
            ini=ini->prox;
        }while(ini != pol);
        return soma;
    }
    else{
        return 0;
    }
}

double avaliar(poli* a, double x, double y, double z){
    double soma = 0;
    if(!a) return 0;
    poli* p = a;
    do{
        soma += p->coeficiente * potencia(x,p->espX) * potencia(y,p->espY) * potencia(z,p->espZ);
        p = p->prox;
    }while(p != a);
    return soma;
}



poli* somar_pol(poli* pol1, poli* pol2){
    poli* soma_pol = NULL;
    poli* in2 = pol2;
    poli* in1 = pol1;

    do{
        soma_pol = somar_termo(soma_pol, in1->coeficiente, in1->espX, in1->espY,in1->espZ);
        in1=in1->prox;
        imprimir(soma_pol);
    }while (in1!=pol1);

    do{
        soma_pol = somar_termo(soma_pol, in2->coeficiente, in2->espX, in2->espY,in2->espZ);
        in2=in2->prox;
        imprimir(soma_pol);
    }while (in2!=pol2);

    imprimir(soma_pol);

    return sem_zeros(soma_pol);
}

poli* derivar(poli* pol, char var){

    poli* novo = NULL;

    if(pol){
        poli* aux = pol;
        do{
            if(var == 'x' && aux->espX != 0){
                novo = somar_termo(novo,aux->coeficiente * aux->espX,aux->espX - 1,aux->espY,aux->espZ);
            }
            if(var == 'y' && aux->espY != 0){
                novo = somar_termo(novo,aux->coeficiente * aux->espY,aux->espX,aux->espY - 1,aux->espZ);
            }
            if(var == 'z' && aux->espZ != 0){
                novo = somar_termo(novo,aux->coeficiente * aux->espZ,aux->espX,aux->espY,aux->espZ - 1);
            }
            aux = aux->prox;
        }while(aux != pol);
        return novo;
    }
    return NULL;
}

void guardar(poli* lista[], poli* novo, int* n){
    if(*n<MAX){
    lista[*n] = novo;
    *n+=1;}
    else{
        printf("\nLimite de polinomios atingido.\n");
        return;
    }
    
}

void impressao_esp(poli* aux, char var){
    if(aux){
        switch (var)
        {
        case 'x':
            if(aux->espX==0){
                break;
            }
            else if(aux->espX == 1){
                printf("x");
                break;}
            else{
                printf("x^%d", aux->espX);
                break;
            }

        case 'y':
            if(aux->espY==0){
                break;
            }
            else if(aux->espY == 1){
                printf("y");
                break;}
            else{
                printf("y^%d", aux->espY);
                break;
        }

        case 'z':
            if(aux->espZ==0){
                break;
            }
            else if(aux->espZ == 1){
                printf("z");
                break;}
            else{
                printf("z^%d", aux->espZ);
                break;
            }
        
        default:
            break;
        }
    }
}

void impressao_expr(poli* polin){

    if(polin == NULL){
        printf("0\n");
        return;
    }

    poli* pol = polin;
    int primeiro = 1;

    do{
        if(pol->coeficiente != 0){
            if(primeiro){
                if(pol->coeficiente < 0)
                    printf("-");
            }
            else{
                if(pol->coeficiente < 0)
                    printf(" - ");
                else
                    printf(" + ");
            }

            int possui_var = (pol->espX != 0 || pol->espY != 0 || pol->espZ != 0);
            if(pol->coeficiente != 1 && pol->coeficiente != -1 || !possui_var){
                long long coef = pol->coeficiente;
                if(coef < 0)
                    coef = -coef;
                printf("%lld", coef);
            }

            impressao_esp(pol, 'x');
            impressao_esp(pol, 'y');
            impressao_esp(pol, 'z');

            primeiro = 0;
        }

        pol = pol->prox;

    }while(pol != polin);

    if(primeiro)
        printf("0");

    printf("\n");
}



int main(void){
    poli* lista_inicio[5] = {NULL};
    poli* polinomio = NULL;
    int n = 0;
    char termina[10];

    while(n < 5){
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

    //printf("\nSoma:");
    printf("\nDerivado: \n");

    

    //lista_inicio[0] = somar_pol(lista_inicio[0], lista_inicio[1]);

    impressao_expr(lista_inicio[0]);


    //impressao_expr(derivar(lista_inicio[0], 'x'));
    //impressao_expr(derivar(lista_inicio[0], 'y'));
    //impressao_expr(derivar(lista_inicio[0], 'z'));


    printf("\n%lf\n", avaliar(lista_inicio[0], 2,3,2));

    //impressao_expr(somar_termo(lista_inicio[0], 1,2,3,4));

    //polinomio=somar(lista_inicio[0], lista_inicio[1]);

    //imprimir(somar(lista_inicio[0], lista_inicio[1]));

    for(int a=0; a<n; a++){
    limpar(lista_inicio[a]);}
}