def gcd(n1, n2):
    while n2 != 0:
        n1, n2 = n2, n1 % n2
    return n1


def lcm(n1, n2):
    if n1 == 0 or n2 == 0:
        return 0
    return (n1 * n2) // gcd(n1, n2)


n1, n2 = map(int, input("Enter 2 numbers separated by space: ").split())
print(f"GCD : {gcd(n1, n2)}")
print(f"LCM : {lcm(n1, n2)}")
