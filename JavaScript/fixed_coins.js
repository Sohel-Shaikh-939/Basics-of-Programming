function minCoins(amount, quantity) {
    const coins = [1000, 500, 200, 100, 50, 25];
    let total = amount * 100;
    let count = 0;

    for (let i = 0; i < coins.length; i++) {
        while (quantity[i] > 0 && total >= coins[i]) {
            total -= coins[i];
            quantity[i]--;
            count++;
        }
    }

    if (total === 0) {
        console.log(`Minimum coins required: ${count}`);
    } else {
        console.log("Amount cannot be formed!");
    }
}

minCoins(18.75, [1, 1, 1, 1, 1, 1]);
