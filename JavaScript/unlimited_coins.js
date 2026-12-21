function minCoins(amount) {
    const coins = [1000, 500, 200, 100, 50, 25];
    let count = 0;
    let total = amount * 100;

    for (const coin of coins) {
        while (total >= coin) {
            total -= coin;
            count++;
        }
    }

    if (total === 0) {
        console.log(`Minimum coins required: ${count}`);
    } else {
        console.log("Amount cannot be formed!");
    }
}

minCoins(18.75);
