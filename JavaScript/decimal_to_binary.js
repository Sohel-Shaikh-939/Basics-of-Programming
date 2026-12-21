function decimalToBinary(num) {
    if (num === 0) return "0";

    const digits = [];
    while (num !== 0) {
        digits.push(String(num % 2));
        num = Math.floor(num / 2);
    }

    return digits.reverse().join("");
}

const num = 10;
console.log(`${num} decimal is ${decimalToBinary(num)} in binary`);
