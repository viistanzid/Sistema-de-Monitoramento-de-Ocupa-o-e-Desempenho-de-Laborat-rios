# Sistema de Monitoramento de Ocupação e Desempenho de Laboratórios

## Funcionalidades

O programa é controlado por um menu principal com as seguintes opções:

| Opção | Descrição |
|-------|-----------|
| 1 | **Cadastrar Dados**: registra número de laboratórios, capacidade de cada um, quantidade de dias analisados, ocupação diária e média de desempenho |
| 2 | **Exibir Tabela de Ocupação**: mostra uma tabela com a ocupação de cada laboratório em cada dia |
| 3 | **Calcular Indicadores**: abre um submenu com vários indicadores (veja abaixo) |
| 4 | **Laboratório Mais Ocupado**: informa, para um dia escolhido, qual laboratório teve mais alunos |
| 5 | **Classificação dos Laboratórios**: classifica cada laboratório segundo os critérios definidos |
| 6 | **Exibir Relatório**: relatório individual de um laboratório ou relatório final de todos |
| 0 | **Encerrar Programa** |

### Submenu de indicadores (opção 3)

1. **Total diário de ocupação**: soma de pessoas em todos os laboratórios, dia a dia
2. **Média diária de ocupação**: média de pessoas por dia em cada laboratório
3. **Maior ocupação**: maior valor registrado e em quais laboratório(s) e dia(s) ocorreu
4. **Menor ocupação**: menor valor registrado e em quais laboratório(s) e dia(s) ocorreu
5. **Dia de maior movimentação**: dia com o maior total de pessoas somando todos os laboratórios
6. **Taxa média de ocupação (%)**: média de ocupação de cada laboratório em relação à sua capacidade

### Relatórios (opção 6)

- **Relatório de um laboratório**: capacidade, média, maior e menor ocupação, taxa de ocupação, desempenho médio e classificação.
- **Relatório final**: o mesmo conjunto de informações para todos os laboratórios cadastrados.

## Critérios de classificação

A classificação usa a **taxa média de ocupação** (média diária ÷ capacidade × 100) e a **média de desempenho** (nota de 0 a 10):

| Classificação | Critério |
|---------------|----------|
| Bom desempenho e ocupação | desempenho ≥ 7,5 **e** taxa ≥ 80% |
| Boa ocupação | desempenho ≥ 7,5 **e** 60% ≤ taxa < 80% |
| Na média | 5 ≤ desempenho < 7,5 **e** 50% ≤ taxa < 60% |
| Subutilizado | taxa < 50% |
| Fora dos critérios de classificação | qualquer caso que não se enquadre nos anteriores |

## Limites e validações

- Até **20 laboratórios** e **30 dias** de análise (constantes `LAB` e `DIA`).
- A capacidade de cada laboratório deve ser maior que 0.
- A ocupação diária deve estar entre 0 e a capacidade do laboratório.
- A média de desempenho deve estar entre 0 e 10.
- Todas as entradas são validadas e solicitadas novamente em caso de valor inválido.
- As opções 2 a 6 só ficam disponíveis depois que os dados forem cadastrados.

## Estrutura de dados

- `ocup[LAB][DIA]`: matriz com a ocupação de cada laboratório por dia
- `cap[LAB]`: capacidade de cada laboratório
- `desen[LAB]`: média de desempenho de cada laboratório

## Tecnologias

- Linguagem C
- Bibliotecas: `stdio.h`, `stdlib.h`, `locale.h`

## Possíveis melhorias

- Dividir o código em funções (cadastro, indicadores, classificação) para reduzir repetição.
- Persistir os dados em arquivo para não precisar recadastrar a cada execução.
- Tornar a limpeza de tela e a pausa portáveis entre sistemas operacionais.
- Tratar entradas não numéricas no `scanf`.
