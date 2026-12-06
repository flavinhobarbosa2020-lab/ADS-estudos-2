#include <stdio.h>

void main(){
    int vetor[5]={3,76,6,4,7}, *p, n, par=0, imp=0;
    p=&vetor[0];
    for(n=0;n<=4;n++){
        if(*p%2==0){
            par+=1;}
        else{
            imp+=1;}
        *p++;
    }
    printf("Pares:%d Impares:%d\n", par, imp);
}