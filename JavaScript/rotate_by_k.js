function reverse(arr, start, end) {
    while (start < end) {
        const temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

function rotate(arr, k) {
    const n = arr.length;
    if (n === 0) return;
    k = k % n;
    reverse(arr, 0, n - 1);
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
}

function main() {
    const arr = [1, 2, 3, 4, 5, 6, 7];
    const k = 3;
    rotate(arr, k);
    console.log(arr.join(" "));
}

main();
