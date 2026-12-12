#include <stdio.h>

double potencia(double pot, int ele){
    double p = pot;
    if(ele==0){
        return 1;
    }
    for(int a=2; a<=ele; a++){
        p*=pot;
    }
    return p;
}

void main(){
    printf("\nResultado: %.0lf", potencia(100, 1));
}