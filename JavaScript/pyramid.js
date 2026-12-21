function printPyramid(rows) {
    for (let i = 0; i < rows; i++) {
        const noOfStars = 2 * i + 1;
        const noOfSpaces = rows - i - 1;
        console.log(" ".repeat(noOfSpaces) + "*".repeat(noOfStars));
    }
}

printPyramid(5);
