
#include <stdio.h>

int main()
{

    FILE *fp = fopen("error_program.c", "r");

    if (fp == NULL)
    {
        printf("Unable to open file!\n");
        return 1;
    }

    char brackets[1000];
    int lines[1000];

    int top = -1;
    int line = 1;
    char ch;

    while ((ch = fgetc(fp)) != EOF)
    {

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
