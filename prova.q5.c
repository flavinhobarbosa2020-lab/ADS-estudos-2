#include <stdio.h>

int soma(int *v1, int *v2, int *v3, int n){
    if(n==0){
        return 0;
    }
    *v3=*v1 + *v2;
    return soma(v1+1, v2+1, v3+1, n-1);
}
int main(){
    int t, x;
    scanf("%d", &t);

    int vet1[t], vet2[t], vet3[t];

    for(x=0;x<t;x++){
        printf("\n%d a vetor 1: ", x);
        scanf("%d", &vet1[x]);
        printf("\n%d a vetor 2: ", x);
        scanf("%d", &vet2[x]);

    }
    soma(vet1, vet2, vet3, t);

    for(x=0;x<t;x++){
        printf("\n%d", vet3[x]);}
    return 0;
    }

