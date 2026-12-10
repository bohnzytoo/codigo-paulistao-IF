#include <stdio.h>
#include <string.h>
#include "times.h"
#include "jogos.h"


Time times[MAX_TIMES] = {{"Corinthians"}, {"Palmeiras"}, {"Sao_Paulo"}, {"Santos"}};
int qtd_times = 4;


void cadastrar_time()
{
    if (qtd_times == MAX_TIMES)
    {
        printf("Limite de times atingido!\n");
        return;
    }

    memset(&times[qtd_times], 0, sizeof(Time));   

    printf("Nome do time (sem espacos): ");
    scanf("%29s", times[qtd_times].nome);

    qtd_times++;
}


void listar_times()
{
    int i;

    for (i = 0; i < qtd_times; i++)
    {
        printf("%d - %s\n", i + 1, times[i].nome);
    }
}


void buscar_time()
{
    char nome[30];
    int i;

    printf("Buscar time: ");
    scanf("%29s", nome);

    for (i = 0; i < qtd_times; i++)
    {
        if (strstr(times[i].nome, nome))   
        {
            printf("%d - %s (%d pontos)\n", i + 1, times[i].nome, times[i].pontos);
        }
    }
}


void alterar_time()
{
    int pos = 0;

    listar_times();

    printf("Numero do time: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > qtd_times)
    {
        printf("Time invalido!\n");
        return;
    }

    printf("Novo nome: ");
    scanf("%29s", times[pos - 1].nome);
}


void excluir_time()
{
    int pos = 0;
    int i;

    listar_times();

    printf("Numero do time: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > qtd_times)
    {
        printf("Time invalido!\n");
        return;
    }

    pos--;   


   
    for (i = 0; i < qtd_jogos; i++)
    {
        if (jogos[i].casa == pos || jogos[i].fora == pos)
        {
            printf("Esse time ja tem jogos, nao da para excluir!\n");
            return;
        }
    }


    for (i = 0; i < qtd_jogos; i++)
    {
        if (jogos[i].casa > pos)
        {
            jogos[i].casa--;
        }

        if (jogos[i].fora > pos)
        {
            jogos[i].fora--;
        }
    }



    for (i = pos; i < qtd_times - 1; i++)
    {
        times[i] = times[i + 1];
    }

    qtd_times--;
}


void tabela()
{
    Time o[MAX_TIMES];
    Time aux;
    int i;
    int j;

    
    memcpy(o, times, sizeof(times));


   
    for (i = 0; i < qtd_times - 1; i++)
    {
        for (j = 0; j < qtd_times - 1 - i; j++)
        {
            if (o[j].pontos < o[j + 1].pontos)
            {
                aux = o[j];
                o[j] = o[j + 1];
                o[j + 1] = aux;
            }
        }
    }


    printf("\nPOS TIME            PTS  V  E  D\n");

    for (i = 0; i < qtd_times; i++)
    {
        printf("%2d  %-14s %3d %2d %2d %2d\n", i + 1, o[i].nome, o[i].pontos, o[i].vitorias, o[i].empates, o[i].derrotas);
    }
}
