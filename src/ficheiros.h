#ifndef FICHEIROS_H
#define FICHEIROS_H

#include "estruturas.h"

/* Devolvem o numero de registos lidos, ou -1 se o ficheiro nao abrir */
int lerLeitores(const char *caminho, Leitor lista[], int max);
int lerEmprestimos(const char *caminho, Emprestimo lista[], int max);
int lerTaxas(const char *caminho, Taxa lista[], int max);

#endif
