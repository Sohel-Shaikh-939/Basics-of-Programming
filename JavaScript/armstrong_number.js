function numberOfDigits(num) {
    if (num < 10) return 1;
    let cnt = 0;
    while (num !== 0) {
        cnt++;
        num = Math.floor(num / 10);
    }
    return cnt;
}

function isArmstrong(num) {
    let res = 0;
    const tmp = num;
    const pwr = numberOfDigits(num);

    while (num !== 0) {
        const rem = num % 10;
        res += Math.pow(rem, pwr);
        num = Math.floor(num / 10);
    }

    return res === tmp;
}

const num = 153;
if (isArmstrong(num)) {
    console.log(`${num} is a Armstrong number`);
} else {
    console.log(`${num} is not a Armstrong number`);
}
