#include "lista.h"
#include <stdio.h>

Lista* criar_lista(void){
    return NULL;
}

Lista* lista_insere_inicio(Lista* list, int i){
    Lista* nova = (Lista*) malloc(sizeof(Lista));
    nova->conteudo = i;
    nova->prox = list;
    return nova;
}
void imprimir_lista(Lista* list){
    Lista* i;
    for(i=list; i != NULL; i->prox){
        printf("conteudo = %d\n", i->conteudo);
    }
}

int is_vazia(Lista* list){
    if(list == NULL){
        printf("A lista esta vazia.");
    }
    else{
        printf("A lista nao esta vazia.");
    }
}

Lista* busca_na_lista(Lista* list, int v){
    Lista* i;
    for(i=list; i != NULL;i->prox){
        if (list->conteudo == v){
            return i;
        }
    }
    return NULL;
}

int tamanho_lista(Lista* list){
    Lista* i;
    int count = 0;

    for(i=list; i!=NULL; i->prox){
        count++;
    }
    return count;
}

Lista* lista_remove(Lista* list, int v){
    Lista* anterior = NULL;
    Lista* i = list;

    while(i != NULL && i->conteudo != v){
        anterior = i;
        i = i->prox;
    }

    if (i == NULL){
        return list;
    }

    if (anterior == NULL){
        list = i->prox;
    }
    else{
        anterior->prox = i->prox;
    }
    free(i);
    return list;
}

Lista* insere_na_posicao_lista(Lista* list, int pos, int v) {
    Lista* novo = malloc(sizeof(Lista));

    novo->conteudo = v;
    novo->prox = NULL;

    if (pos <= 0 || list == NULL) {
        novo->prox = list;
        return novo;
    }

    Lista* atual = list;
    int i = 0;

    while (atual->prox != NULL && i < pos - 1) {
        atual = atual->prox;
        i++;
    }

    novo->prox = atual->prox;
    atual->prox = novo;

    return list;
}
