#include <stdio.h>
#include "arquivo.h"
#include "times.h"
#include "jogos.h"


void salvar()
{
    FILE *f = fopen("dados.txt", "w");   // "w" apaga e reescreve o arquivo
    int i;

    if (f == NULL)
    {
        return;
    }

    fprintf(f, "%d %d\n", qtd_times, qtd_jogos);

    for (i = 0; i < qtd_times; i++)
    {
        fprintf(f, "%s %d %d %d %d\n", times[i].nome, times[i].pontos, times[i].vitorias, times[i].empates, times[i].derrotas);
    }

    for (i = 0; i < qtd_jogos; i++)
    {
        fprintf(f, "%d %d %d %d\n", jogos[i].casa, jogos[i].fora, jogos[i].gols_casa, jogos[i].gols_fora);
    }

    fclose(f);
}


void carregar()
{
    FILE *f = fopen("dados.txt", "r");
    int i;

    if (f == NULL)
    {
        return;   
    }

    fscanf(f, "%d %d", &qtd_times, &qtd_jogos);


    if (qtd_times > MAX_TIMES || qtd_jogos > MAX_JOGOS)
    {
        qtd_times = 4;
        qtd_jogos = 0;
        fclose(f);
        return;
    }

    for (i = 0; i < qtd_times; i++)
    {
        fscanf(f, "%29s %d %d %d %d", times[i].nome, &times[i].pontos, &times[i].vitorias, &times[i].empates, &times[i].derrotas);
    }

    for (i = 0; i < qtd_jogos; i++)
    {
        fscanf(f, "%d %d %d %d", &jogos[i].casa, &jogos[i].fora, &jogos[i].gols_casa, &jogos[i].gols_fora);
    }

    fclose(f);
}
