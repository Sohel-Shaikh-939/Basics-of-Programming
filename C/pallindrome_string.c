#include <stdio.h>
#include <string.h>

int isPalindrome(char str[]) {
    int front = 0, back = strlen(str) - 1;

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