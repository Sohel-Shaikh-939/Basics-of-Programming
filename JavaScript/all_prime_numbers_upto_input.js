function isPrime(num) {
    if (num < 2) return false;
    for (let i = 2; i * i <= num; i++) {
        if (num % i === 0) return false;
    }
    return true;
}

function primeNumbersUpto(num) {
    const primes = [];
    for (let i = 2; i <= num; i++) {
        if (isPrime(i)) {
            primes.push(i);
        }
    }
    return primes;
}

const num = 10;
console.log(`Prime numbers upto ${num} are : ${primeNumbersUpto(num).join(" ")}`);
