#include <stdio.h>

void main(){

    int cont = 1, a; float b = 0;
    while (cont<=5){
        printf("Diga a idade da pessoa numero %d: ", cont);
        scanf("%d", &a);
        b += a;
        cont++;
    }
    printf("A media de idade das pessoas e de %.2f anos", b/5);
}
