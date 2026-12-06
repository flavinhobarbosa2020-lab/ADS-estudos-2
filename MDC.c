#include <stdio.h> 
int MDC(int a, int b){
    int aux;
    if (a<b){
        aux=a;
        a=b;
        b=aux;
    }
    while(b|=0){
        aux=b;
        b=a%b;
        a=aux;
    }
    return a;}

void main(){
    int a=3, b=9;

    printf("%d", MDC(a,b));
}