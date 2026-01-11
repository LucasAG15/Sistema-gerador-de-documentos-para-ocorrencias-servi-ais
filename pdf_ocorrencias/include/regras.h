#ifndef REGRAS_H
#define REGRAS_H

#define MAX_REGRAS 5
#define RULE_TEXT_SIZE 200

typedef struct 
{
    int id;
    char text[RULE_TEXT_SIZE];

}Regra;


int carregar_regras(const char *file, Regra regras[]);

#endif