#include <stdio.h>

void minCoins(float amount)
{
    //  here we are considering everything in the form of paise instead of rupees for simple calculation
    int coins[] = {1000, 500, 200, 100, 50, 25};
    int count = 0;

    // converting original amount from rupees to paise
    int total = amount * 100;

    /*
        here we are going high to low, we are reducing the highest token available first
        till it is possible, then we are moving to next
        for example first 10rs, then 5rs and so on
    */
    for (int i = 0; i < 6; i++)
    {

        while (total >= coins[i])
        {
            total -= coins[i];
            count++;
        }
    }

    //  checking if total currency is consumed or not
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
