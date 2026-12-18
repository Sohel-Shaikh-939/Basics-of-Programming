def min_coins(amount, quantities):
    coins = [1000, 500, 200, 100, 50, 25]
    total = amount * 100
    count = 0

    # we have mapped quantities to their respective coins using zip()
    for coin, qty in zip(coins, quantities):
        used = min(total // coin, qty)
        total -= used * coin
        count += used

    if total == 0:
        print(f"Minimum coins required: {count}")
    else:
        print("Amount cannot be formed!")


amount = float(input("Enter amount in rupees: "))
print("\nEnter available coin quantities:")

labels = ["Rs 10: ", "Rs 5: ", "Rs 2: ", "Rs 1: ", "50 paise: ", "25 paise: "]
quantities = [int(input(label)) for label in labels]

min_coins(amount, quantities)
