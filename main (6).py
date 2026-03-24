valor = float(input("Valor inicial: "))
taxa = float(input("Taxa de juros (%): "))
anos = int(input("Número de anos: "))

for i in range(1, anos + 1):
    valor += valor * (taxa / 100)
    print(f"Ano {i}: {valor}")