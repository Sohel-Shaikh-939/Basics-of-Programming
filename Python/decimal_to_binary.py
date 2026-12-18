def decimal_to_binary(num):
    if num == 0:
        return "0"

    digits = []
    while num:
        digits.append(str(num % 2))
        num //= 2

    digits.reverse()
    return "".join(digits)


num = int(input("Enter a number : "))
print(f"{num} decimal is {decimal_to_binary(num)} in binary")
