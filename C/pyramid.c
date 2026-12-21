#include <stdio.h>

void main() {
    int rows;

    printf("Enter number of rows : ");
    scanf("%d", &rows);

    for(int i = 0; i < rows; i++) {
        int noOfStars = 2 * i + 1;
        int noOfSpaces = rows - i - 1;

        for(int j = 0; j < noOfSpaces; j++) {
            printf(" ");
        }

        for(int k = 0; k < noOfStars; k++) {
            printf("*");
        }

        printf("\n");
    }

}