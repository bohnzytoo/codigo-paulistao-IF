#ifndef TIMES_H
#define TIMES_H

#define MAX_TIMES 6


typedef struct
{
    char nome[30];
    int pontos;
    int vitorias;
    int empates;
    int derrotas;
} Time;


extern Time times[MAX_TIMES];
extern int qtd_times;


void cadastrar_time();
void listar_times();
void buscar_time();
void alterar_time();
void excluir_time();
void tabela();

#endif
