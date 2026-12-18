
#include <stdio.h>

int main()
{

    FILE *fp = fopen("error_program.c", "r");

    if (fp == NULL)
    {
        printf("Unable to open file!\n");
        return 1;
    }

    // we are using two stacks over here so that we can track the brackets as well as their line numbers
    char brackets[1000];
    int lines[1000];

    int top = -1;
    int line = 1;
    char ch;

    // here we are reading the file of the c program character by character
    while ((ch = fgetc(fp)) != EOF)
    {
        // condition for checking new line so that we can count number of lines 
        if (ch == '\n')
        {
            line++;
            continue;
        }

        
        if (ch == '(' || ch == '{' || ch == '[')
        {
            top++;
            brackets[top] = ch;
            lines[top] = line;
        }

        else if (ch == ')' || ch == '}' || ch == ']')
        {

            if (top == -1)
            {
                printf("Extra closing bracket '%c' at line %d\n",
                       ch, line);
                fclose(fp);
                return 0;
            }

            char open = brackets[top];

            if ((open == '(' && ch == ')') ||
                (open == '{' && ch == '}') ||
                (open == '[' && ch == ']'))
            {

                top--;
            }
            else
            {
                printf("Missing closing bracket for '%c' at line %d\n",
                       open, lines[top]);
                fclose(fp);
                return 0;
            }
        }
    }


    // checking if any extra bracket is remaining there in stack
    if (top != -1)
    {
        printf("Missing closing bracket for '%c' at line %d\n",
               brackets[top], lines[top]);
    }
    else
    {
        printf("All brackets are balanced!\n");
    }

    fclose(fp);

    return 0;
}
