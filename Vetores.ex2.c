#include <stdio.h>
#include <stdlib.h>

int main(void){
    int i, vetor1[10], vetor2[10];

    for(i=0;i<=10;i++){
        printf("\nDigite um numero:\n");
        scanf("%d", &vetor1[i]);
        vetor2[i]= vetor1[i]*vetor1[i];
    }
    for(i=0;i<=10;i++){
        printf("%d", vetor2[i]); 
    }
}