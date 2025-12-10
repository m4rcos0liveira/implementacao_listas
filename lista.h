struct lista{
    int conteudo;
    struct lista* prox;
};

typedef struct lista Lista;

Lista* criar_lista(void);
Lista* lista_insere_inicio(Lista* list, int i);
void imprimir_lista(Lista* list);
int is_vazia(Lista* list);
Lista* busca_na_lista(Lista* list, int v);
int tamanho_lista(Lista* list);
Lista* lista_remove(Lista* list, int v);
Lista* insere_na_posicao_lista(Lista* list, int pos, int v);