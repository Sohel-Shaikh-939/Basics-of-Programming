#include <stdio.h>
#include <string.h>

void main()
{
    int num, ptr = 0, tmp;
    printf("Enter a number : ");
    scanf("%d", &num);

    tmp = num;

    char result[100] = "";

    if (num == 0)
    {
        result[ptr++] = '0';
    }

    while (num != 0)
    {
        int rem = num % 2;
        //  need to convert number into character using rem + '0' here it adds ascci values
        result[ptr++] = rem + '0';
        num /= 2;
    }

    // we need to specify null character explicitly so that later on we can use it for identifying the end of the string while traversing or for finding length
    result[ptr] = '\0';

    int front = 0;
    int back = strlen(result) - 1;

    //  reversing the string for getting actual binary value
    while (front < back)
    {
        char c = result[front];
        result[front] = result[back];
        result[back] = c;
        front++;
        back--;
    }

    printf("%d decimal is %s in binary", tmp, result);
}
