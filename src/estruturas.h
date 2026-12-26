#ifndef ESTRUTURAS_H
#define ESTRUTURAS_H

#define MAX_LEITORES 1000
#define MAX_EMPRESTIMOS 5000
#define MAX_TAXAS 120
#define MAX_MULTAS 1000

#define TAM_NOME 100
#define TAM_EMAIL 100
#define TAM_ISBN 14

typedef struct Leitor {
    int id;
    char nome[TAM_NOME];
    char email[TAM_EMAIL];
} Leitor;

typedef struct Emprestimo {
    int idLeitor;
    int ano;
    int mes;
    int dia;
    char isbn[TAM_ISBN];
} Emprestimo;

typedef struct Taxa {
    int ano;
    int mes;
    double taxaDia;
} Taxa;

typedef struct Multa {
    int idLeitor;
    int diasAtraso;
    double valor;
} Multa;

extern Leitor leitores[MAX_LEITORES];
extern int totalLeitores;

extern Emprestimo emprestimos[MAX_EMPRESTIMOS];
extern int totalEmprestimos;

extern Taxa taxas[MAX_TAXAS];
extern int totalTaxas;

extern Multa multas[MAX_MULTAS];
extern int totalMultas;

#endif