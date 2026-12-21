#include <stdio.h>
#include <math.h>

int numberOfDigits(int num) {
    int cnt = 0;

    if(num < 10) return 1;

    while(num != 0) {
        cnt++;
        num /= 10;
    }

    return cnt;
}


int isArmstrong(int num) {

    int res = 0, tmp = num;

    // finding number of digits first 
    int pwr = numberOfDigits(num);

    //  here we are one digit at a time and calculating its power
    while(num != 0) {
        int rem = num % 10;
        res += pow(rem, pwr);
        num /= 10;
    }

    return res == tmp;
}

void main() {
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);

    if(isArmstrong(num)) {
        printf("%d is a Armstrong number", num);
    } else {
        printf("%d is not a Armstrong number", num);
    }
}