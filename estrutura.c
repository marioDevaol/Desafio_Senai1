#include <stdlib.h>
#include "estrutura.h"

typedef struct no {
    Requisicao *dados;
    struct no *proximo;
} No;

struct fila {
    No *inicio;
    No *fim;
    int tamanho; // Atende ao requisito de fornecer a quantidade em espera
};

Estrutura* create() {
    Estrutura *f = (Estrutura*) malloc(sizeof(Estrutura));
    if (f != NULL) {
        f->inicio = NULL;
        f->fim = NULL;
        f->tamanho = 0;
    }
    return f;
}

void inserir(Estrutura *f, Requisicao *r) {
    if (f == NULL || r == NULL) return;

    No *novo = (No*) malloc(sizeof(No));
    if (novo == NULL) return;

    novo->dados = r;
    novo->proximo = NULL;

    if (f->fim == NULL) { 
        f->inicio = novo;
    } else {
        f->fim->proximo = novo;
    }
    f->fim = novo;
    f->tamanho++;
}

Requisicao* remover(Estrutura *f) {
    if (f == NULL || f->inicio == NULL) return NULL;

    No *aux = f->inicio;
    Requisicao *r = aux->dados;

    f->inicio = aux->proximo;

    if (f->inicio == NULL) {
        f->fim = NULL;
    }

    free(aux); 
    f->tamanho--;
    return r;
}

int get_size(Estrutura *f) {
    return (f != NULL) ? f->tamanho : 0;
}