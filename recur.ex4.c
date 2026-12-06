#include <stdio.h>
#include <string.h>
void avesso(char *t, int inicio, int fim){
    if(inicio>=fim){
        return;
    }
    char exc = t[inicio];
    t[inicio]= t[fim];
    t[fim]= exc;
    avesso(t, inicio+1, fim-1);

}
void main(){
    char textinho[20];
    fgets(textinho, 20, stdin);
    textinho[strcspn(textinho, '\n')] = '\0';
    avesso(textinho, 0, strlen(textinho) -1);
    printf("%s", textinho);
}