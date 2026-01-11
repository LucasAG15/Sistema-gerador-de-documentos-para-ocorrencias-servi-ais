#include <stdio.h>
#include <time.h>
#include "../include/utils.h"

void obter_data_atual(char *buffer) {
    time_t t = time(NULL);
    struct tm tm = *localtime(&t);
    sprintf(buffer, "%02d/%02d/%04d",
            tm.tm_mday, tm.tm_mon + 1, tm.tm_year + 1900);
}


