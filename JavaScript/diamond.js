function printDiamond(rows) {
    for (let i = 0; i < rows; i++) {
        const noOfStars = 2 * i + 1;
        const noOfSpaces = rows - i - 1;
        console.log(" ".repeat(noOfSpaces) + "*".repeat(noOfStars));
    }

    for (let i = 0; i < rows - 1; i++) {
        const noOfStars = 2 * (rows - 1) - 2 * i - 1;
        const noOfSpaces = i + 1;
        console.log(" ".repeat(noOfSpaces) + "*".repeat(noOfStars));
    }
}

printDiamond(4);
