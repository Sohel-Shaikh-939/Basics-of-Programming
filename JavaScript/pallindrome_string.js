function isPalindrome(str) {
    let front = 0;
    let back = str.length - 1;

    while (front < back) {
        if (str[front] !== str[back]) {
            return false;
        }
        front++;
        back--;
    }

    return true;
}

const str = "madam";
if (isPalindrome(str)) {
    console.log(`${str} is Palindrome`);
} else {
    console.log(`${str} is not Palindrome`);
}
