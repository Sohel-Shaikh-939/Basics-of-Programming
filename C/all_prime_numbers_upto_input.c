#include <stdio.h>
#include <math.h>

int isPrime(int num) {

    for(int i = 2; i * i < num; i++) {
        if(num % i == 0) return 0;
    }

    return 1;
}

void main() {
    int num;

    printf("Enter a number : ");
    scanf("%d", &num);

    printf("Prime numbers upto %d are : ", num);

    for(int i = 2; i <= num; i++) {
        if(isPrime(i)) {
            printf("%d ", i);
        }
    }
}