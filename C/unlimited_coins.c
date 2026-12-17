#include <stdio.h>

void minCoins(float amount)
{

    int coins[] = {1000, 500, 200, 100, 50, 25};
    int count = 0;

    int total = amount * 100;

    for (int i = 0; i < 6; i++)
    {

        while (total >= coins[i])
        {
            total -= coins[i];
            count++;
        }
    }

    if (total == 0)
        printf("Minimum coins required: %d\n", count);
    else
        printf("Amount cannot be formed!\n");
}

int main()
{

    float amount;

    printf("Enter amount in rupees: ");
    scanf("%f", &amount);

    minCoins(amount);

    return 0;
}
