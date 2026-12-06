#include <stdio.h>

int conta(char *vetor){
    if(*vetor=='\0' || *vetor=='\n'){
        return 0;
    }
    return 1 + conta(vetor+1);
}
int poli(char v[], int x, int y){
    if(v[x]!=v[y]){
        return 0;
    }
    if(y==0){
        return 1;
    }
    
    return poli(v,x+1, y-1);
}
void main(){
    char txt[30]; int a=0, b;
    fgets(txt, 30, stdin);
    b = conta(txt);
    printf("%d\n", b);
    printf("%d", poli(txt, a, b-1));
}
