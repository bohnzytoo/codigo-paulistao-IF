#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "times.h"
#include "jogos.h"
#include "arquivo.h"


int main()
{
    int op;

    srand(time(NULL));   // semente do sorteio
    carregar();          // le o dados.txt


    do
    {
        printf("\n===== PAULISTAO =====\n");
        printf("1 - Cadastrar time\n");
        printf("2 - Listar times\n");
        printf("3 - Buscar time\n");
        printf("4 - Alterar time\n");
        printf("5 - Excluir time\n");
        printf("6 - Simular jogo\n");
        printf("7 - Listar jogos\n");
        printf("8 - Ver tabela\n");
        printf("0 - Sair\n");
        printf("Opcao: ");

        if (scanf("%d", &op) != 1)
        {
            op = 0;   // digitou letra: sai
        }


        switch (op)
        {
            case 1:
                cadastrar_time();
                salvar();
                break;

            case 2:
                listar_times();
                break;

            case 3:
                buscar_time();
                break;

            case 4:
                alterar_time();
                salvar();
                break;

            case 5:
                excluir_time();
                salvar();
                break;

            case 6:
                simular_jogo();
                salvar();
                break;

            case 7:
                listar_jogos();
                break;

            case 8:
                tabela();
                break;

            case 0:
                printf("Ate mais!\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (op != 0);

    return 0;
}