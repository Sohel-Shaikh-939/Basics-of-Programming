function printPascalsTriangle(rows) {
    for (let i = 0; i < rows; i++) {
        let num = 1;
        const spaces = " ".repeat(rows - i - 1);
        const rowNums = [];
        for (let j = 0; j <= i; j++) {
            rowNums.push(String(num));
            num = Math.floor((num * (i - j)) / (j + 1));
        }
        console.log(spaces + rowNums.join(" "));
    }
}

printPascalsTriangle(5);
