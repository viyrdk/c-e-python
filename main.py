quantidade = int(input("Quantos números deseja digitar? "))

soma = 0
maior = None
menor = None

for i in range(quantidade):
    num = float(input(f"Digite o {i+1}º número: "))
    
    soma += num
    
    if maior is None or num > maior:
        maior = num
    if menor is None or num < menor:
        menor = num

media = soma / quantidade

print("Soma:", soma)
print("Média:", media)
print("Maior:", maior)
print("Menor:", menor)