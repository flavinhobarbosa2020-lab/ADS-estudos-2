#include <stdio.h>
#include <stdlib.h>

int main(void){
    char str[30], *p;
    p = str;

    printf("Este Programa demonstra a varredura sequencial de uma matriz com pomnteiros");
    printf("\nDigite um nome: ");
    gets(str);
    printf("\nO nome digitado foi: ");
    while (*p)
        printf("%c", *p++);
    return 0; 
    
}