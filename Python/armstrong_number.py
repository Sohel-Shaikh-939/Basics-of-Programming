def is_armstrong(num):
    total = 0
    temp = num
    # we finding number of digits by converting number into string and finding its length
    power = len(str(num))

    while temp != 0:
        digit = temp % 10
        total += digit ** power
        temp //= 10

    return total == num


num = int(input("Enter a number : "))
if is_armstrong(num):
    print(f"{num} is a Armstrong number")
else:
    print(f"{num} is not a Armstrong number")
