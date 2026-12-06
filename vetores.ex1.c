#include <stdio.h>
#include <stdlib.h>

int main(){
    int vetor[10];
    int i, m=0, k, n;

    for(i=0;i<10;i++){
        printf("\nDigite um numero:\n ");
        scanf("%d", &vetor[i]);
        k = vetor[i];
        if(k >= m){
            m = k;
        }
        if(k <= n){
            n = k;
        }
    }
    n=m;
    for(i=0; i<=10; i++){
        if(vetor[i]<n){
            n = vetor[i];
        }
    }
            
    
    printf("%d %d", m, n);
}