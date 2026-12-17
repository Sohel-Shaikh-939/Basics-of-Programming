
#include <stdio.h>

void minCoins(float amount, int quantity[])
{

    int coins[] = {1000, 500, 200, 100, 50, 25};
    int total = amount * 100;
    int count = 0;

    for (int i = 0; i < 6; i++)
    {

        while (quantity[i] > 0 && total >= coins[i])
        {
            total -= coins[i];
            quantity[i]--;
            count++;
        }
    }

    if (total == 0)
        printf("Minimum coins required: %d\n", count);
    else
        printf("Amount cannot be formed!\n");
}

void main()
{

    float amount;
    int quantity[6];

    printf("Enter amount in rupees: ");
    scanf("%f", &amount);

    printf("\nEnter available coin quantities:\n");

    printf("Rs 10: ");
    scanf("%d", &quantity[0]);

    printf("Rs 5: ");
    scanf("%d", &quantity[1]);

    printf("Rs 2: ");
    scanf("%d", &quantity[2]);

    printf("Rs 1: ");
    scanf("%d", &quantity[3]);

    printf("50 paise: ");
    scanf("%d", &quantity[4]);

    printf("25 paise: ");
    scanf("%d", &quantity[5]);

    minCoins(amount, quantity);

}
