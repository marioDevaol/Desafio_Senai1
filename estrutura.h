#ifndef ESTRUTURA_H
#define ESTRUTURA_H

#include "requisicao.h"

typedef struct fila Estrutura;

Estrutura* create();
void inserir(Estrutura *f, Requisicao *r);
Requisicao* remover(Estrutura *f);
int get_size(Estrutura *f);

#endif