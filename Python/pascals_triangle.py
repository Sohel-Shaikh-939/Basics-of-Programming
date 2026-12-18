def print_pascals_triangle(rows):
    for i in range(rows):
        num = 1
        row_values = []
        for j in range(i + 1):
            row_values.append(str(num))
            num = num * (i - j) // (j + 1)
        print(" " * (rows - i - 1) + " ".join(row_values))


rows = int(input("Enter number of rows: "))
print_pascals_triangle(rows)
