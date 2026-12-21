def min_coins(amount):
    coins = [1000, 500, 200, 100, 50, 25]
    total = round(amount * 100)
    count = 0

    for coin in coins:
        used, total = divmod(total, coin)
        count += used

    if total == 0:
        print(f"Minimum coins required: {count}")
    else:
        print("Amount cannot be formed!")


amount = float(input("Enter amount in rupees: "))
min_coins(amount)
