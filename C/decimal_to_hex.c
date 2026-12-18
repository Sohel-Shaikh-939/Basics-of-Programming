    #include <stdio.h>
    #include <string.h>

    char hex(int num) {
        char res = 0;

        switch (num)
        {
        case 10:
            res = 'A'; 
            break;
        case 11:
            res = 'B'; 
            break;
        case 12:
            res = 'C'; 
            break;
        case 13:
            res = 'D'; 
            break;
        case 14:
            res = 'E'; 
            break;
        case 15:
            res = 'F'; 
            break;
        }

        return res;
    }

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
            int rem = num % 16;

            //  incase if remainder is > than 9 then we need to map it to the alphabets from A-F
            if(rem > 9) {
                result[ptr++] = hex(rem);
            } else {
                result[ptr++] = rem + '0';
            }

            num /= 16;
        }

        result[ptr] = '\0';

        int front = 0;
        int back = strlen(result) - 1;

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
