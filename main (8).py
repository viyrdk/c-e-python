total = 0
itens = 0
quantidade_total = 0

while True:
    preco = float(input("Preço do produto (0 para sair): "))
    
    if preco == 0:
        break
    
    quantidade = int(input("Quantidade: "))
    
    total += preco * quantidade
    quantidade_total += quantidade
    itens += 1

if itens > 0:
    media = total / quantidade_total
else:
    media = 0

print("Total da compra:", total)
print("Quantidade de itens:", quantidade_total)
print("Preço médio:", media)