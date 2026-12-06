#include <stdio.h>

void main(){
    int vetor[8] = {12,5,4,7,9,6,1,5}, *p, x=0, m,n;
    m=vetor[0],n=vetor[0];
    p = &vetor[0];
    for(x=1;x<=8;x++){
        if(*p>=m){
            m=*p;}
        if(*p<=n){
            n=*p;
        }
        *p++;
        printf("%d\n", n);
    }
    printf("%d %d", m, n);
}