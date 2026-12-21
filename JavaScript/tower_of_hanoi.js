function hanoi(n, from, temp, to) {
    if (n === 1) {
        console.log(`Move disk 1 from ${from} to ${to}`);
        return;
    }

    hanoi(n - 1, from, to, temp);
    console.log(`Move disk ${n} from ${from} to ${to}`);
    hanoi(n - 1, temp, from, to);
}

function main() {
    const n = 3;
    hanoi(n, "A", "B", "C");
}

main();
