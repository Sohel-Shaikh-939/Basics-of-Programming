function decimalToOctal(num) {
    if (num === 0) return "0";

    const digits = [];
    while (num !== 0) {
        digits.push(String(num % 8));
        num = Math.floor(num / 8);
    }

    return digits.reverse().join("");
}

const num = 83;
console.log(`${num} decimal is ${decimalToOctal(num)} in octal`);
