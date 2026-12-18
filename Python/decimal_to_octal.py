def decimal_to_octal(num):
    if num == 0:
        return "0"

    digits = []
    while num != 0:
        digits.append(str(num % 8))
        num //= 8

    digits.reverse()
    return "".join(digits)


num = int(input("Enter a number : "))
print(f"{num} decimal is {decimal_to_octal(num)} in octal")
