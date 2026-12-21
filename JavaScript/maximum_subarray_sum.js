function maxSubarraySum(arr) {
    let maxSum = arr[0];

    for (let i = 0; i < arr.length; i++) {
        let currentSum = 0;
        for (let j = i; j < arr.length; j++) {
            currentSum += arr[j];
            if (currentSum > maxSum) {
                maxSum = currentSum;
            }
        }
    }

    return maxSum;
}

function main() {
    const arr = [-2, 1, -3, 4, -1, 2, 1, -5, 4];
    console.log(`Maximum Subarray Sum: ${maxSubarraySum(arr)}`);
}

main();
