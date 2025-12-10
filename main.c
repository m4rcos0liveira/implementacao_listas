#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

int main(){
    Lista* lista;

    lista = criar_lista();
    lista_insere_inicio(lista, 2);
    is_vazia(lista);
    insere_na_posicao_lista(lista, 2, 5);
    insere_na_posicao_lista(lista, 3, 5);
    insere_na_posicao_lista(lista, 4, 5);
    insere_na_posicao_lista(lista, 5, 5);
    int tamanho = tamanho_lista(lista);
    printf("Tamanho da lista: %d\n", tamanho);
    lista_remove(lista, 5);
    imprimir_lista(lista);
    
    return 0;
}