#ifndef REQUISICAO_H
#define REQUISICAO_H

typedef struct requisicao Requisicao;

Requisicao* cria_requisicao(char* nome, int id, char* proc);
char* get_nome(Requisicao* r);
int get_inscricao(Requisicao* r);
char* get_procedimento(Requisicao* r);
void libera(Requisicao* r);

#endif