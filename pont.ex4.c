#include <stdio.h>

void main(){
    int vetor[5] = {9,5,3,2,3}, *p, n=0;

    p = &vetor[0];

    for(n=0; n<= 4; n++){
        printf("\n%d\n", *p);
        p++;
    }
    }