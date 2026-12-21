function splitString(str, delimiter) {
    const result = [];
    let start = 0;
    let end = 0;

    while (end < str.length) {
        if (str[end] !== delimiter) {
            end++;
        } else {
            result.push(str.slice(start, end));
            start = end + 1;
            end = start;
        }
    }

    result.push(str.slice(start, end));
    return result;
}

const parts = splitString("hello,world,test", ",");
for (const part of parts) {
    console.log(part);
}
