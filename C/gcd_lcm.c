#include <stdio.h>

int lcm(int n1, int n2) {
    if (n1 == n2)
        return n1;

    int i = (n1 > n2) ? n1 : n2;

    for (;; i++) {
        if ((i % n1 == 0) && (i % n2 == 0)) {
            return i;
        }
    }

    return 1;
}


int gcd(int n1, int n2) {
    if(n1 == n2) return n1;

    int i = (n1 > n2) ? n2 : n1;

    for(; i > 0; i--) {
        if((n1 % i == 0) &&(n2 % i == 0)) {
            return i;
        }
    }

    return 1;
}

void main() {
    int n1, n2;

    printf("Enter 2 numbers separated by space: ");
    scanf("%d %d", &n1, &n2);

    printf("GCD : %d\n", gcd(n1, n2));
    printf("LCM : %d", lcm(n1, n2));

}