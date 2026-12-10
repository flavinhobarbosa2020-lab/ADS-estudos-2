#include <stdio.h>

double potencia(double pot, int ele){
    if(ele==0){
        return 1;
    }
    for(int a=2; a<=ele; a++){
        printf("\n%lf", pot);
        pot*=pot;
    }
    return pot;
}

void main(){
    printf("\nResultado: %lf", potencia(3,0));
}