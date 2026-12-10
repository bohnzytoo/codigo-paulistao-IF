#ifndef JOGOS_H
#define JOGOS_H

#define MAX_JOGOS 15   


typedef struct
{
    int casa;        
    int fora;        
    int gols_casa;
    int gols_fora;
} Jogo;


extern Jogo jogos[MAX_JOGOS];
extern int qtd_jogos;


void simular_jogo();
void listar_jogos();

#endif
