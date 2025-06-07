import sys

categoria_prioridade = {
    'cristalino': 0,
    'gasoso': 1,
    'metalico': 2,
    'organico': 3,
    'sintetico': 4
}

def chave_ordenacao(elem):
    nome, categoria, analise_quimica, estabilidade_energetica = elem
    if categoria == 'cristalino':
        return (categoria_prioridade[categoria], int(analise_quimica), nome)
    elif categoria == 'gasoso':
        return (categoria_prioridade[categoria], -float(estabilidade_energetica), nome)
    elif categoria == 'metalico':
        return (categoria_prioridade[categoria], nome, -int(analise_quimica))
    elif categoria == 'organico':
        return (categoria_prioridade[categoria], nome, float(estabilidade_energetica))
    #elif categoria == 'sintetico':
    return (categoria_prioridade[categoria], float(estabilidade_energetica), -int(analise_quimica))

def main():
    entrada = sys.stdin.read().splitlines()
    idx = 0
    N = int(entrada[idx])
    idx += 1
    for _ in range(N):
        M = int(entrada[idx])
        idx += 1
        elementos = []
        for _ in range(M):
            nome, categoria, analise_quimica, estabilidade_energetica = entrada[idx].split()
            elementos.append((nome, categoria, analise_quimica, estabilidade_energetica))
            idx += 1
        elementos.sort(key=chave_ordenacao)
        for i in range(min(3, len(elementos))):
            nome, _, analise_quimica, estabilidade_energetica = elementos[i]
            print(f"{nome} {analise_quimica} {float(estabilidade_energetica):.2f}")
        print()

if __name__ == "__main__":
    main()