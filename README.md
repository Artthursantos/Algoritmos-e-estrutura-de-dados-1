# Algoritmos e Estruturas de Dados I — 2026/2

Repositório de acompanhamento da disciplina AED1 (UFPel), incluindo revisão dos fundamentos de C, exercícios de fixação, listas de exercícios e provas práticas.

## Por quê esse repositório existe

Refiz AED1 depois de um tempo longe da linguagem C, e decidi documentar o processo completo de aprendizado — desde o básico que eu já deveria saber — pra acompanhar minha evolução de verdade ao longo do semestre, e pra que o professor possa ver esse histórico se precisar.

## Estrutura

`Estudo/` → conceitos básicos e exemplos de C  
`Exercicios/` → exercícios de fixação  
`Listas/` → listas de exercícios da disciplina  
`Provas Prática/` → atividades práticas avaliativas

## Como compilar

Os arquivos .c foram escritos e testados no Geany com o compilador gcc (MinGW-w64). Para compilar manualmente:

```bash
gcc -Wall -Wextra -o nome_do_programa nome_do_programa.c
./nome_do_programa
```

## Valgrind

```bash
sudo apt update
sudo apt install valgrind
gcc -Wall -Wextra -g -o nome_do_programa nome_do_programa.c
valgrind --leak-check=full ./nome_do_programa
```
