#include <stdio.h>

void main(){

    int cont,a; float b = 0;
    for (cont=1; cont<=5; cont++){
        printf("Diga a idade da pessoa numero %d: ", cont);
        scanf("%d", &a);
        b += a;
    }
    printf("A media de idade das pessoas e de %.2f anos", b/5);
}