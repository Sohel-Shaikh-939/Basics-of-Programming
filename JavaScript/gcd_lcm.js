function lcm(n1, n2) {
    if (n1 === n2) return n1;

    let i = n1 > n2 ? n1 : n2;
    while (true) {
        if (i % n1 === 0 && i % n2 === 0) {
            return i;
        }
        i++;
    }
}

function gcd(n1, n2) {
    if (n1 === n2) return n1;

    let i = n1 > n2 ? n2 : n1;
    while (i > 0) {
        if (n1 % i === 0 && n2 % i === 0) {
            return i;
        }
        i--;
    }
    return 1;
}

const n1 = 12;
const n2 = 18;
console.log(`GCD : ${gcd(n1, n2)}`);
console.log(`LCM : ${lcm(n1, n2)}`);
