total = positivos = negativos = 0
soma = 0

while True:
    num = float(input("Digite um número (0 para parar): "))
    
    if num == 0:
        break
    
    total += 1
    soma += num
    
    if num > 0:
        positivos += 1
    else:
        negativos += 1

print("Total:", total)
print("Positivos:", positivos)
print("Negativos:", negativos)
print("Soma:", soma)