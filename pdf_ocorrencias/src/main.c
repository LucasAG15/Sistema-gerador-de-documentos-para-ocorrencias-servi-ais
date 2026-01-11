#include <stdio.h>
#include <stdlib.h>

#include "../include/regras.h"
#include "../include/ocorrencia.h"
#include "../include/gerador_pdf.h"

int main() {
    Regra regras[MAX_REGRAS];
    int regras_totais = carregar_regras("data/regras.txt", regras);

    Ocorrencia occ;
    criar_ocorrencia(&occ, regras, regras_totais);

    gerador_pdf(&occ, "output/ocorrencia.pdf");
    return 0;
}
