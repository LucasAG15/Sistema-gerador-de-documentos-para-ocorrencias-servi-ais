#include <stdio.h>
#include <string.h>
#include "../include/ocorrencia.h"

void criar_ocorrencia(Ocorrencia *o, Regra *regras, int total_regras) {
    printf("Responsável: ");
    fgets(o->responsavel, 100, stdin);

    printf("Envolvido: ");
    fgets(o->envolvido, 100, stdin);

    printf("Descrição da ocorrência: ");
    fgets(o->descricao, MAX_TEXTO, stdin);

    o->contador_regras = 0;

    int escolha;
    do {
        printf("\nDigite o número da regra violada (0 para finalizar): ");
        scanf("%d", &escolha);
        getchar();

        if (escolha > 0 && escolha <= total_regras &&
            o->contador_regras < MAX_REGRAS_VIOLADAS) {
            o->regras_violadas[o->contador_regras++] = regras[escolha - 1];
        }

    } while (escolha != 0);
}
