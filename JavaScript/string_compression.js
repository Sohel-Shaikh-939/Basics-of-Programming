function compressString(str) {
    if (!str) return "";

    let res = "";
    let cnt = 1;

    for (let i = 1; i < str.length; i++) {
        if (str[i] === str[i - 1]) {
            cnt++;
        } else {
            res += `${cnt}${str[i - 1]}`;
            cnt = 1;
        }
    }

    res += `${cnt}${str[str.length - 1]}`;
    return res;
}

console.log(compressString("aaabbc"));
