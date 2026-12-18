#include <stdio.h>
#include <string.h>

int isPalindrome(char str[]) {
    int front = 0, back = strlen(str) - 1;

    /*
        we have two pointers (index) one at start and one at the end we are comparing
        start with end till front < back if we find any that str[front] != str[back]
        that does mean string is not palindrome
    */
    while (front < back) {
        if (str[front] != str[back]) {
            return 0;
        }

        front++;
        back--;
    }

    return 1;
}

void main() {
    char str[100];

    printf("Enter a string : ");
    scanf("%s", str);

    if(isPallindrome(str)) {
        printf("%s is Palindrome", str);
    } else {
        printf("%s is not Palindrome", str);
    }
}