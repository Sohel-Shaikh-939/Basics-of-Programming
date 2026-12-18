#include <stdio.h>
#include <string.h>

void main() {
    char str[100], res[100] = "", count[50];

    printf("Enter a string to compress : ");
    scanf("%s", str);

    int size = strlen(str);
    int cnt = 1, i;

    /* 
        we starting loop from 1 index and comparing it to its previous till
        they are same we are incrementing count and as soon as we find diff chars
        we extending it to the result with its frequency
     */
    for (i = 1; i < size; i++) {

        if(str[i] == str[i - 1]) {
            cnt++;
        } else {
            sprintf(count, "%d", cnt);
            strcat(res, count);
            res[strlen(res)] = str[i - 1];
            cnt = 1;
        }
        
    }

    /* 
        as we are comparing chars with their prev index last characters does not get added
        in the result, so we have to add it after the loop ends
    */
    sprintf(count, "%d", cnt);
    strcat(res, count);
    res[strlen(res)] = str[i - 1];

    printf("%s", res);
}