#include <stdio.h>

int cont(int *vet, int t, int *imp, int *pr){
    if(t==0){
        return 0;
    }
    else if(*vet%2==0){
        *pr+=1;
        printf("\nPar");
        return cont(vet+1, t-1, imp, pr);
    }
    if(*vet%2!=0){
        *imp+=1;
        printf("\nimpar");
        return cont(vet+1, t-1, imp, pr);
    }}

void main(){
    int impar=0, par=0, n, x;
    scanf("%d", &x);
    int vetor[x];
    for(n==0; n<=x; n++){
        scanf("%d", &vetor[n]);
    }
    cont(vetor, x, &impar, &par);
    printf("\nimpar: %d par: %d", impar, par);
}