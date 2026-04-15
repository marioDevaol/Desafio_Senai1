#include <stdlib.h>
#include <string.h>
#include "requisicao.h"

struct requisicao {
    char nome[41];         // 40 caracteres + \0
    int inscricao;         
    char procedimento[11]; // 10 caracteres + \0
};

Requisicao* cria_requisicao(char* nome, int id, char* proc) {
    Requisicao* r = (Requisicao*) malloc(sizeof(Requisicao));
    if (r == NULL) return NULL;

    // Cópia segura para evitar Buffer Overflow
    strncpy(r->nome, nome, 40);
    r->nome[40] = '\0';
    
    r->inscricao = id;
    
    strncpy(r->procedimento, proc, 10);
    r->procedimento[10] = '\0';
    
    return r;
}

char* get_nome(Requisicao* r) { return (r != NULL) ? r->nome : NULL; }
int get_inscricao(Requisicao* r) { return (r != NULL) ? r->inscricao : -1; }
char* get_procedimento(Requisicao* r) { return (r != NULL) ? r->procedimento : NULL; }

void libera(Requisicao* r) { 
    if (r != NULL) free(r); 
}