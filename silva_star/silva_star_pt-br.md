# Problema: Estrela Silva — Prioridade Máxima

A equipe da nave Estrela de Silva está analisando amostras raras coletadas em planetas desconhecidos. Cada amostra possui quatro atributos:

nome (nome do elemento) — composto apenas por letras minúsculas sem acento (entre 1 e 50 caracteres), sem espaços

categoria (categoria do elemento) — uma das cinco possíveis: cristalino, gasoso, metalico, organico ou sintetico

analise_quimica — um valor inteiro associado à análise química entre entre 0 e 10^5

estabilidade_energetica — um valor em ponto flutuante representando estabilidade energética de até duas casas decimais entre 0.00 e 1000.00

As categorias possuem prioridade fixa, conforme a seguinte ordem (da mais alta para a mais baixa):
cristalino
gasoso
metalico
organico
sintetico

A nave deseja identificar os três elementos mais relevantes em cada planeta visitado, respeitando dois critérios:

Prioridade da categoria — elementos de categorias mais prioritárias sempre vêm antes.

Ordenação interna — dentro da mesma categoria, os elementos devem ser ordenados com base em regras específicas:

cristalino: ordenar por analise_quimica (menor primeiro), depois por nome

gasoso: ordenar por estabilidade_energetica (maior primeiro), depois por nome

metalico: ordenar por nome (alfabeticamente) e, em caso de empate, pelo analise_quimica (maior primeiro)

organico: ordenar por nome, depois por estabilidade_energetica (menor primeiro)

sintetico: ordenar por estabilidade_energetica (menor primeiro), depois por analise_quimica (maior primeiro)

## Entrada
A primeira linha contém um inteiro N (1 ≤ N ≤ 10^5), representando a quantidade de planeas visitados.
Cada uma dos próximos N blocos contém um inteiro M (1 ≤ M ≤ 10^5), representando a quantidade de elementos analisados em cada planeta.
Cada uma das próximas M linhas descreve um elemento no seguinte formato:

```
nome categoria analise_quimica estabilidade_energetica

```

## Saída
Imprima os três elementos mais relevantes em cada planeta, um por linha, seguindo os critérios de prioridade e ordenação acima. Cada linha deve conter:

```
nome analise_quimica estabilidade_energetica

```
A saída deve ser seguida por fim de linha.

Exemplo de Entrada
```
2
7
zirconio metalico 500 3.50
neon gasoso 300 0.90
helio gasoso 200 2.10
diamante cristalino 50 1.20
polimero organico 200 2.30
carbonio cristalino 80 0.50
ferro metalico 450 4.10
3
diamante cristalino 50 1.20
zirconio metalico 500 3.50
neon gasoso 300 0.90

```

Exemplo de Saída
```
diamante 50 1.20
carbonio 80 0.50
helio 200 2.10

diamante cristalino 50 1.20
neon gasoso 300 0.90
zirconio metalico 500 3.50

```
