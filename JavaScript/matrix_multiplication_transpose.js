function multiplication(arr1, arr2) {
    const r1 = arr1.length;
    const c1 = arr1[0].length;
    const r2 = arr2.length;
    const c2 = arr2[0].length;

    if (c1 !== r2) {
        console.log("Matrix multiplication is not possible");
        return;
    }

    const result = Array.from({ length: r1 }, () => Array(c2).fill(0));
    for (let i = 0; i < r1; i++) {
        for (let j = 0; j < c2; j++) {
            for (let k = 0; k < c1; k++) {
                result[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }

    console.log("Matrix Multiplication:");
    for (const row of result) {
        console.log(row.join(" "));
    }
}

function transpose(arr) {
    const rows = arr.length;
    const cols = arr[0].length;

    console.log("Matrix Transpose:");
    for (let i = 0; i < cols; i++) {
        const row = [];
        for (let j = 0; j < rows; j++) {
            row.push(arr[j][i]);
        }
        console.log(row.join(" "));
    }
}

function main() {
    const arr1 = [
        [1, 2, 3],
        [4, 5, 6],
    ];
    const arr2 = [
        [1],
        [2],
        [3],
    ];

    transpose(arr1);
    multiplication(arr1, arr2);
}

main();
