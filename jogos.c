#include <stdio.h>
#include <stdlib.h>
#include "jogos.h"
#include "times.h"


Jogo jogos[MAX_JOGOS];
int qtd_jogos = 0;


int ja_jogaram(int a, int b)
{
    int i;

    for (i = 0; i < qtd_jogos; i++)
    {
        if ((jogos[i].casa == a && jogos[i].fora == b) || (jogos[i].casa == b && jogos[i].fora == a))
        {
            return 1;
        }
    }

    return 0;
}


void simular_jogo()
{
    int a;
    int b;
    int g1;
    int g2;

    if (qtd_times < 2 || qtd_jogos == qtd_times * (qtd_times - 1) / 2)
    {
        printf("Nao ha jogos disponiveis!\n");
        return;
    }


    do
    {
        a = rand() % qtd_times;
        b = rand() % qtd_times;
    } while (a == b || ja_jogaram(a, b));


    g1 = rand() % 6;
    g2 = rand() % 6;


    jogos[qtd_jogos].casa = a;
    jogos[qtd_jogos].fora = b;
    jogos[qtd_jogos].gols_casa = g1;
    jogos[qtd_jogos].gols_fora = g2;
    qtd_jogos++;


    if (g1 > g2)
    {
        times[a].pontos += 3;
        times[a].vitorias++;
        times[b].derrotas++;
    }
    else if (g2 > g1)
    {
        times[b].pontos += 3;
        times[b].vitorias++;
        times[a].derrotas++;
    }
    else
    {
        times[a].pontos++;
        times[b].pontos++;
        times[a].empates++;
        times[b].empates++;
    }

    printf("%s %d x %d %s\n", times[a].nome, g1, g2, times[b].nome);
}


void listar_jogos()
{
    int i;

    for (i = 0; i < qtd_jogos; i++)
    {
        printf("%s %d x %d %s\n", times[jogos[i].casa].nome, jogos[i].gols_casa, jogos[i].gols_fora, times[jogos[i].fora].nome);
    }

    printf("Jogos: %d/%d\n", qtd_jogos, qtd_times * (qtd_times - 1) / 2);
}
