#include <stdio.h>
#include <string.h>

void main() {
    char str[100], res[100] = "", count[50];

    printf("Enter a string to compress : ");
    scanf("%s", str);

    int size = strlen(str);
    int cnt = 1, i;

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

    sprintf(count, "%d", cnt);
    strcat(res, count);
    res[strlen(res)] = str[i - 1];

    printf("%s", res);
}