#ifndef OCORRENCIA_H
#define OCORRENCIA_H

#include "regras.h"

#define MAX_REGRAS_VIOLADAS 5
#define MAX_TEXTO 300

typedef struct {
    char responsavel[100];
    char envolvido[100];
    char descricao[MAX_TEXTO];
    Regra regras_violadas[MAX_REGRAS_VIOLADAS];
    int contador_regras;
} Ocorrencia;

void criar_ocorrencia(Ocorrencia *o, Regra *regras, int total_regras);

#endif
