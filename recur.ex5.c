#include <stdio.h>

float soma(float v[], int i){
    if(v[i]==v[6]){
        return 0;
    }
    else{
        return v[i] + soma(v, i+1);
    }
}
void main(){
    float vator[6] = {1.0,2.0,7.0,45.0}; int a=0;
    printf("%f", soma(vator, a));
}