def is_prime(num):
    for i in range(2, int(num ** 0.5)+1):
            if num % i == 0:
                 return False
    return True

def prime_numbers_upto_n(num):
    result = []

    if num < 2:
        return result

    for n in range(2, num+1):
        if is_prime(n):
             result.append(n);

    return result


print(prime_numbers_upto_n(10))