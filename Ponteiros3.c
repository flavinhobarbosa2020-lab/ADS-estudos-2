#include <stdio.h>

int main(void){
    int x = 11, y =10;
    int *p1, *p2, b;
    p1=&x;
    p2=&y;
    b=&y;

    if (p1<p2){
    printf("A variavel x esta armazenada em um endereo de memoria acima d variavel y.");
    }
    else{
        printf("\nA variavel y esta armazenada em um endereco de mermoria acima da variavel x.");
        printf("\nCertificando... \n\t\tEndereco de x: %p \n\t\tEnderecode y: %p\n\n",p1,p2 );

        printf("\n\nb: %p", b);
    }
}
