#include <stdio.h>
#include <string.h>
#include "../include/regras.h"

int carregar_regras(const char *file, Regra regras[]) {

    FILE *fp = fopen(file, "r");
    if (!fp) return 0;

    int contador =0;
    while (fscanf(fp, "%d;%[^\n]\n",
           &regras[contador].id,
           regras[contador].text) == 2){
        contador++;
        if (contador >= MAX_REGRAS) break;
           }
    fclose(fp);
    return contador;
}