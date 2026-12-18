#include <stdio.h>
#include <string.h>

void main() {
    char str[100];
    char arr[100][100];
    char delimeter;

    printf("Enter a string to split : ");
    scanf("%[^\n]", str);
    
    printf("Enter a delimeter : ");
    scanf(" %c", &delimeter);

    int start = 0;
    int end = 0;
    int size = strlen(str);
    int arrPtr = 0;

    /*
        here we are maintaining two variable start and end, we interating using end till we find the delimeter, as soon as we find delimiter we are extracting token using the
        start and end indexes, and then updating the start index
    */
    while(end < size) {
        if(str[end] != delimeter) {
            end++;
        } else {
            strncpy(arr[arrPtr++], str + start, end - start);
            start = end + 1;
            end = start;
        }
    }

    // last token does not get added inside the loop we have add it after the loop
    strncpy(arr[arrPtr++], str + start, end - start);

    for(int i = 0; arr[i][0] != '\0'; i++) {
        printf("%s \n", arr[i]);
    }

}