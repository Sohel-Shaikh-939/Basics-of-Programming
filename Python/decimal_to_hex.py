def decimal_to_hex(num):
    if num == 0:
        return "0"

    hex_chars = "0123456789ABCDEF"
    digits = []

    while num != 0:
        # here we are using string indexing to assign hex values 
        digits.append(hex_chars[num % 16])
        num //= 16

    digits.reverse()
    return "".join(digits)


num = int(input("Enter a number : "))
print(f"{num} decimal is {decimal_to_hex(num)} in hexadecimal")
