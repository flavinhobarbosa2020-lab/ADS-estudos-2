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

/* ---------- Funções originais (lógica mantida) ---------- */

poli* cadastrar_termo(poli* no){
    poli* polino = (poli*)malloc(sizeof(poli));
    int coef, espX, espY, espZ;

    printf("\n\nCoeficiente do termo: ");
    scanf("%d", &coef);

    printf("\nExpoente de X: ");
    scanf("%d", &espX);

    printf("\nExpoente de Y: ");
    scanf("%d", &espY);

    printf("\nExpoente de Z: ");
    scanf("%d", &espZ);

    polino->coeficiente=coef;
    polino->espX=espX;
    polino->espY=espY;
    polino->espZ=espZ;

    if(no!=NULL){
        no->prox=polino;
    }
    else{
        primeiro=polino;
    }

    polino->prox = primeiro;
    return polino;
}

poli* inserir_termo(poli* ter){

    primeiro=NULL;
    ter=NULL;               /* cada polinômio começa sem termos */

    char termina[10];

    while(1){
        ter = cadastrar_termo(ter);

        printf("\nInserir outro termo ao polinomio? (S/N) ");
        scanf("%9s", termina);

        if(strcmp(termina,"N") == 0 || strcmp(termina,"n") == 0){
            return primeiro;
        }
    }
}

void imprimir_expressao(poli* p);

void imprimir(poli *polino){
    poli* prime = polino;
    while (polino)
    {
        printf("\nCoeficiente: %d \nExpoente X: %d\nExpoente Y: %d\nExpoente Z: %d\n", polino->coeficiente, polino->espX, polino->espY, polino->espZ);
        polino=polino->prox;
        if(polino==prime){
            break;
        }
    }
    printf("\nForma algebrica: ");
    imprimir_expressao(prime);
    printf("\n");
}

void lista_impressao(poli* lista[], int qtd){
    for(int a = 0; a < qtd; a++){
        if(lista[a]){
            printf("\n===== Polinomio (codigo %d) =====", a+1);
            imprimir(lista[a]);
        }
    }
}

void liberar(poli* ini){
    if(!ini) return;
    poli* p = ini->prox;
    while(p != ini){
        poli* aux = p->prox;
        free(p);
        p = aux;
    }
    free(ini);
}

/* ---------- Auxiliares para as operações ---------- */

/* soma um termo ao polinômio acc; se já existir termo com mesmos expoentes, soma coeficientes */
void somar_termo(poli** ini, int c, int x, int y, int z){
    poli* n;
    if(*ini){
        poli* p = *ini;
        do{
            if(p->espX==x && p->espY==y && p->espZ==z){
                p->coeficiente += c;
                return;
            }
            p = p->prox;
        }while(p != *ini);
    }
    n = (poli*)malloc(sizeof(poli));
    n->coeficiente=c; n->espX=x; n->espY=y; n->espZ=z;
    if(!*ini){
        n->prox = n;
        *ini = n;
    }
    else{
        poli* ult = *ini;
        while(ult->prox != *ini) ult = ult->prox;
        ult->prox = n;
        n->prox = *ini;
    }
}

/* copia só os termos com coeficiente != 0 e libera a lista original */
poli* sem_zeros(poli* t){
    poli* res = NULL;
    if(t){
        poli* p = t;
        do{
            if(p->coeficiente != 0)
                somar_termo(&res, p->coeficiente, p->espX, p->espY, p->espZ);
            p = p->prox;
        }while(p != t);
    }
    liberar(t);
    return res;
}

double potencia(double b, int e){
    double r = 1;
    for(int i=0;i<e;i++) r *= b;
    return r;
}

static void imprimir_var(const char* nome, int e){
    if(e==1) printf("%s", nome);
    else if(e>1) printf("%s^%d", nome, e);
}

void imprimir_expressao(poli* p){
    if(!p){ printf("0"); return; }
    poli* t = p;
    int ehPrimeiro = 1;
    do{
        int c = t->coeficiente;
        if(c < 0) printf(ehPrimeiro ? "-" : " - ");
        else if(!ehPrimeiro) printf(" + ");
        int a = abs(c);
        int semVar = (t->espX==0 && t->espY==0 && t->espZ==0);
        if(a != 1 || semVar) printf("%d", a);
        imprimir_var("x", t->espX);
        imprimir_var("y", t->espY);
        imprimir_var("z", t->espZ);
        ehPrimeiro = 0;
        t = t->prox;
    }while(t != p);
}

/* ---------- Operações pedidas ---------- */

poli* somar(poli* a, poli* b){
    poli* res = NULL;
    poli* p = a;
    if(p) do{ somar_termo(&res, p->coeficiente, p->espX, p->espY, p->espZ); p=p->prox; }while(p!=a);
    p = b;
    if(p) do{ somar_termo(&res, p->coeficiente, p->espX, p->espY, p->espZ); p=p->prox; }while(p!=b);
    return sem_zeros(res);
}

poli* multiplicar(poli* a, poli* b){
    poli* res = NULL;
    if(!a || !b) return NULL;
    poli* p = a;
    do{
        poli* q = b;
        do{
            somar_termo(&res, p->coeficiente*q->coeficiente,
                        p->espX+q->espX, p->espY+q->espY, p->espZ+q->espZ);
            q = q->prox;
        }while(q != b);
        p = p->prox;
    }while(p != a);
    return sem_zeros(res);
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

poli* derivar(poli* a, char var){
    poli* res = NULL;
    if(!a) return NULL;
    poli* p = a;
    do{
        int c=p->coeficiente, x=p->espX, y=p->espY, z=p->espZ;
        if(var=='x' && x>0){ somar_termo(&res, c*x, x-1, y, z); }
        else if(var=='y' && y>0){ somar_termo(&res, c*y, x, y-1, z); }
        else if(var=='z' && z>0){ somar_termo(&res, c*z, x, y, z-1); }
        p = p->prox;
    }while(p != a);
    return sem_zeros(res);
}

/* ---------- Interface ---------- */

int escolher(const char* msg, int qtd){
    int cod;
    printf("\n%s (1 a %d): ", msg, qtd);
    scanf("%d", &cod);
    if(cod < 1 || cod > qtd){
        printf("\nCodigo invalido!\n");
        return -1;
    }
    return cod-1;
}

void guardar(poli* lista[], int* qtd, poli* novo){
    if(*qtd >= MAX){
        printf("\nLimite de polinomios atingido, resultado nao guardado.\n");
        liberar(novo);
        return;
    }
    lista[*qtd] = novo;
    (*qtd)++;
    printf("\nResultado: ");
    imprimir_expressao(novo);
    printf("\nGuardado como polinomio de codigo %d.\n", *qtd);
}

int main(void){
    poli* lista_inicio[MAX] = {NULL};
    poli* polinomio = NULL;
    int qtd = 0;
    int op;

    do{
        printf("\n\n===== MENU =====");
        printf("\n1 - Cadastrar polinomio");
        printf("\n2 - Somar dois polinomios");
        printf("\n3 - Multiplicar dois polinomios");
        printf("\n4 - Avaliar polinomio em (x, y, z)");
        printf("\n5 - Imprimir um polinomio");
        printf("\n6 - Imprimir todos os polinomios");
        printf("\n7 - Derivada parcial");
        printf("\n0 - Sair");
        printf("\nOpcao: ");
        scanf("%d", &op);

        if(op==1){
            if(qtd >= MAX){ printf("\nLimite atingido!\n"); continue; }
            printf("\nPolinomio: %d", qtd+1);
            lista_inicio[qtd] = inserir_termo(polinomio);
            qtd++;
        }
        else if(op>=2 && op<=7){
            if(qtd==0){ printf("\nNenhum polinomio cadastrado!\n"); continue; }

            if(op==2 || op==3){
                int i = escolher("Primeiro polinomio", qtd);
                if(i<0) continue;
                int j = escolher("Segundo polinomio", qtd);
                if(j<0) continue;
                poli* r = (op==2) ? somar(lista_inicio[i], lista_inicio[j])
                                : multiplicar(lista_inicio[i], lista_inicio[j]);
                if(!r) { printf("\nResultado: 0 (polinomio nulo, nao guardado)\n"); }
                else guardar(lista_inicio, &qtd, r);
            }
            else if(op==4){
                int i = escolher("Polinomio", qtd);
                if(i<0) continue;
                double x,y,z;
                printf("\nValor de x: "); scanf("%lf", &x);
                printf("Valor de y: "); scanf("%lf", &y);
                printf("Valor de z: "); scanf("%lf", &z);
                printf("\nResultado = %.4f\n", avaliar(lista_inicio[i], x, y, z));
            }
            else if(op==5){
                int i = escolher("Polinomio", qtd);
                if(i<0) continue;
                printf("\n===== Polinomio (codigo %d) =====", i+1);
                imprimir(lista_inicio[i]);
            }
            else if(op==6){
                lista_impressao(lista_inicio, qtd);
            }
            else if(op==7){
                int i = escolher("Polinomio", qtd);
                if(i<0) continue;
                char var;
                printf("\nDerivar em relacao a (x/y/z): ");
                scanf(" %c", &var);
                if(var=='X') var='x';
                if(var=='Y') var='y';
                if(var=='Z') var='z';
                if(var!='x' && var!='y' && var!='z'){ printf("\nVariavel invalida!\n"); continue; }
                poli* r = derivar(lista_inicio[i], var);
                if(!r) printf("\nDerivada: 0 (polinomio nulo, nao guardado)\n");
                else guardar(lista_inicio, &qtd, r);
            }
        }
        else if(op!=0){
            printf("\nOpcao invalida!\n");
        }
    }while(op != 0);

    /* liberação da memória de cada lista circular */
    for(int a=0; a < qtd; a++){
        liberar(lista_inicio[a]);
    }
    return 0;
}