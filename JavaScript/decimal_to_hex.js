function toHexChar(num) {
    const mapping = { 10: "A", 11: "B", 12: "C", 13: "D", 14: "E", 15: "F" };
    return mapping[num] || "";
}

function decimalToHex(num) {
    if (num === 0) return "0";

    const digits = [];
    while (num !== 0) {
        const rem = num % 16;
        digits.push(rem > 9 ? toHexChar(rem) : String(rem));
        num = Math.floor(num / 16);
    }

    return digits.reverse().join("");
}

const num = 255;
console.log(`${num} decimal is ${decimalToHex(num)} in hexadecimal`);
