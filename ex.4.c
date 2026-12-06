#include <stdio.h>
#include <stdlib.h>

int main(){

    int i;
    printf("Diga sua idade:");
    scanf("%d", &i);
    if (0 <= i && i <= 4){
        printf("Bebe.");
    }
    if (5 <= i && i <= 12){
        printf("Crianca.");
    }
    if (13 <= i && i <= 21){
        printf("Adolecente.");
    }
    if (22 <= i && i <= 60){
        printf("Adulto.");
    }
    if (i >= 61){
        printf("Idoso.");
    }
    return 0;    
}