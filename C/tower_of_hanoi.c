
#include <stdio.h>

void hanoi(int n, char from, char temp, char to)
{

    if (n == 1)
    {
        printf("Move disk 1 from %c to %c\n", from, to);
        return;
    }

    hanoi(n - 1, from, to, temp);

    printf("Move disk %d from %c to %c\n", n, from, to);

    hanoi(n - 1, temp, from, to);
}

int main()
{

    int n = 3;

    hanoi(n, 'A', 'B', 'C');

    return 0;
}
