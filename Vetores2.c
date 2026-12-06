#include <stdio.h>
#include <stdlib.h>
// Função principal. Inicia a execução do programa
int main()
    {
    int i;
    float nota[3], m=0;
    for(i=0;i<3;i++)
    {
        printf("\nDigite a nota %d", i+1);
        scanf("%f",&nota[i]);
        m = m+ nota[i];
    }
    m/=3;
    printf ("\nA media eh %.2f\n",m);
    return 0;
}