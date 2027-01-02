#include <stdio.h>
#include "ficheiros.h"

#define TAM_LINHA 256

int lerLeitores(const char *caminho, Leitor lista[], int max)
{
    FILE *f = fopen(caminho, "r");
    if (f == NULL) return -1;

    char linha[TAM_LINHA];
    int n = 0;

    while (n < max && fgets(linha, sizeof linha, f) != NULL) {
        /* %99[^;] le ate ao proximo ';' sem passar de TAM_NOME */
        if (sscanf(linha, "%d;%99[^;];%99[^\r\n]",
                   &lista[n].id, lista[n].nome, lista[n].email) == 3)
            n++;
    }

    fclose(f);
    return n;
}

int lerEmprestimos(const char *caminho, Emprestimo lista[], int max)
{
    FILE *f = fopen(caminho, "r");
    if (f == NULL) return -1;

    char linha[TAM_LINHA];
    int n = 0;

    while (n < max && fgets(linha, sizeof linha, f) != NULL) {
        /* ISBN com 13 digitos (TAM_ISBN = 14) */
        if (sscanf(linha, "%d;%d;%d;%d;%13[^\r\n]",
                   &lista[n].idLeitor, &lista[n].ano, &lista[n].mes,
                   &lista[n].dia, lista[n].isbn) == 5)
            n++;
    }

    fclose(f);
    return n;
}

int lerTaxas(const char *caminho, Taxa lista[], int max)
{
    FILE *f = fopen(caminho, "r");
    if (f == NULL) return -1;

    char linha[TAM_LINHA];
    int n = 0;

    while (n < max && fgets(linha, sizeof linha, f) != NULL) {
        /* %lf porque taxaDia e double */
        if (sscanf(linha, "%d;%d;%lf",
                   &lista[n].ano, &lista[n].mes, &lista[n].taxaDia) == 3)
            n++;
    }

    fclose(f);
    return n;
}
