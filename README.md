# Paulistao - Sistema de Campeonato de Futebol

## Integrantes
- Nome 1
- Nome 2

## Descricao do sistema
Gerencia um campeonato de pontos corridos (todos contra todos) com ate 6 times: cadastra, lista, busca, altera e exclui times, simula jogos com placar aleatorio e mostra a tabela de classificacao. Os dados ficam salvos em `dados.txt`.

## Como compilar e executar
Ambiente: VS Code / terminal com GCC (ou onlinegdb.com adicionando todos os arquivos).

    gcc main.c times.c jogos.c arquivo.c -o paulistao
    ./paulistao        (no Windows: paulistao.exe)

Deixe o `dados.txt` na mesma pasta do programa. Se ele nao existir, o sistema inicia com 4 times de exemplo.

## Modulos do projeto
| Arquivo | Responsabilidade |
|---------|------------------|
| main.c | Menu principal e fluxo do programa |
| times.h / times.c | Cadastro, listagem, busca, alteracao e exclusao de times; tabela de classificacao |
| jogos.h / jogos.c | Simulacao e listagem dos jogos |
| arquivo.h / arquivo.c | Salvar e carregar os dados em `dados.txt` |

## Principais structs utilizadas
- `Time`: nome, pontos, vitorias, empates, derrotas.
- `Jogo`: posicao do time da casa, posicao do time de fora, gols de cada um.

## Principais funcoes
`cadastrar_time`, `listar_times`, `buscar_time`, `alterar_time`, `excluir_time`, `tabela`, `simular_jogo`, `listar_jogos`, `salvar`, `carregar`.

## Arquivos utilizados para armazenamento
`dados.txt`: 1a linha = quantidade de times e de jogos; depois uma linha por time (nome pontos V E D) e uma por jogo (casa fora gols_casa gols_fora). Ja vem com 4 times e 4 jogos de exemplo.

## Regras de negocio implementadas
- Vitoria = 3 pontos, empate = 1 ponto, derrota = 0.
- Dois times jogam entre si uma unica vez.
- A tabela ordena os times por pontos.
- Nao e possivel excluir um time que ja tem jogos.

## Principais decisoes tomadas durante o desenvolvimento
- Placar sorteado automaticamente, para simplificar.
- Nomes de time sem espacos, para simplificar a leitura do arquivo.
- Vetores de tamanho fixo (6 times e 15 jogos) em vez de memoria dinamica.

## Registro do uso de ferramentas de IA
Usei o Claude (Anthropic) para gerar a primeira versao do codigo e dividir em modulos. (Escreva aqui o que voce adaptou e o que ja entendeu do codigo.)
