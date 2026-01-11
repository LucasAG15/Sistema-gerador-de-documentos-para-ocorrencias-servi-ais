#include <stdio.h>
#include <hpdf.h>
#include "../include/gerador_pdf.h"

void gerador_pdf(Ocorrencia *o, const char *file) {
    HPDF_Doc pdf = HPDF_New(NULL, NULL);
    HPDF_Page page = HPDF_AddPage(pdf);

    HPDF_Page_SetFontAndSize(
        page,
        HPDF_GetFont(pdf, "Helvetica", NULL),
        12
    );

    int y = 750;

    HPDF_Page_BeginText(page);
    HPDF_Page_TextOut(page, 50, y, "RELATÓRIO DE OCORRÊNCIA");

    y -= 40;
    HPDF_Page_TextOut(page, 50, y, "Responsável:");
    HPDF_Page_TextOut(page, 150, y, o->responsavel);

    y -= 20;
    HPDF_Page_TextOut(page, 50, y, "Envolvido:");
    HPDF_Page_TextOut(page, 150, y, o->envolvido);

    y -= 30;
    HPDF_Page_TextOut(page, 50, y, "Descrição:");
    y -= 20;
    HPDF_Page_TextOut(page, 50, y, o->descricao);

    y -= 40;
    HPDF_Page_TextOut(page, 50, y, "Regras violadas:");

    for (int i = 0; i < o->contador_regras; i++) {
        y -= 20;
        HPDF_Page_TextOut(page, 60, y, o->regras_violadas[i].text);
    }

     y -= 60;
    HPDF_Page_TextOut(page, 50, y, "__________________________");
    y -= 15;
    HPDF_Page_TextOut(page, 50, y, "Assinatura do Responsável");

    y -= 50;
    HPDF_Page_TextOut(page, 50, y, "__________________________");
    y -= 15;
    HPDF_Page_TextOut(page, 50, y, "Assinatura do Envolvido");

    HPDF_Page_EndText(page);

    HPDF_SaveToFile(pdf, file);
    HPDF_Free(pdf);
}
