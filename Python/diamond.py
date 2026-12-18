rows = int(input("Enter number of rows : "))

'''
    we are simply calculating number of spces and number of * s+using formula
    and printing them multiple time usinf * operator
'''
for i in range(rows):
    print(" " * (rows - i - 1) + "*" * (2 * i + 1))

for i in range(rows - 1):
    print(" " * (i + 1) + "*" * (2 * (rows - i - 1) - 1))
