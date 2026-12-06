#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct datas 
    {
    int dia;
    int mes;
    }data;

typedef struct contatos
{
    char nome[40];
    char telefone[15];
    char celular[15];
    char email[40];
    data aniversario;
    struct contatos *proximo;
}agenda;

agenda *primeiro;

agenda *insere_contato(agenda *ctt, char nom[], char tel[],char cll[], char eml[], data aniv) {

    agenda *novo = malloc(sizeof(agenda));

    if (novo == NULL) {
        return ctt;
    }

    strcpy(novo->nome, nom);
    strcpy(novo->telefone, tel);
    strcpy(novo->celular, cll);
    strcpy(novo->email, eml);
    novo->aniversario = aniv;

    // Inserir no início
    if (ctt == NULL || strcmp(ctt->nome,nom ) > 0) {
        novo->proximo = ctt;
        primeiro = novo;
        return novo;
    }

    agenda *aux = ctt;

    // Encontrar a posição correta
    while (aux->proximo != NULL &&
            strcmp(aux->proximo->nome, nom) < 0) {

        aux = aux->proximo;
    }

    novo->proximo = aux->proximo;
    aux->proximo = novo;

    return ctt;
}

void imprimir(agenda *agenda){
    printf("\nLista:");
    while (agenda)
    {
        printf("\n\nNome: %s\nTelefone: %s\nCelular: %s\nEmail: %s\nAniversario: %d/%d", agenda->nome, agenda->telefone, agenda->celular, agenda->email, agenda->aniversario.dia, agenda->aniversario.mes);
        agenda = agenda->proximo;
    }
    }
agenda* buscar(agenda *lista, char name[]){
    if(lista){
        while(lista){
            if(strcmp(lista->nome, name)==0){
                printf("\n\nNome achado: %s", lista->nome);
                return lista;
            }
            lista=lista->proximo;
        }
        printf("\n\nNome nao encontrado.");
        return NULL;
    }
}

agenda *remover(char name[]){
    agenda *list=primeiro;
    if(buscar(list, name)){
        agenda *aux = buscar(list, name);
        if(list){
            while (list)
            {
                if(list==aux){
                    list=list->proximo;
                    free(aux);

                    primeiro=list;
                    return list;
                }
                else if(list->proximo==aux){
                    list->proximo= list->proximo->proximo;
                    free(aux);
                    printf("\nContato removido.");
                    return list;
                }
                list=list->proximo;
            }
        }
    }
    printf("\nContato n encontrado.");
    return list;
}

int main(void){
    
    data aniv;
    agenda *agend;

    //char a[40], b[15], c[15], d[40];

    aniv.dia=1;
    aniv.mes=2;
    
    primeiro = insere_contato(primeiro, "b", "3", "4", "e2", aniv);
    primeiro =insere_contato(primeiro, "c", "3", "4", "e2", aniv);
    primeiro =insere_contato(primeiro, "f", "3", "4", "e2", aniv);
    primeiro =insere_contato(primeiro, "d", "3", "4", "e2", aniv);
    primeiro =insere_contato(primeiro, "e", "3", "4", "e2", aniv);
    primeiro =insere_contato(primeiro, "a", "1", "2", "e1", aniv);

    //printf("\nEndereco: %p", buscar(primeiro, "Felip"));
    remove("a");

    imprimir(primeiro);

    while(agend){
        agenda *aux = agend;
        agend = agend->proximo;
        free(aux);
    }
}