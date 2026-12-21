
#include <stdio.h>

void minCoins(float amount, int quantity[])
{
    //  here we are considering everything in the form of paise instead of rupees for simple calculation 
    int coins[] = {1000, 500, 200, 100, 50, 25};

    // converting original amount from rupees to paise
    int total = amount * 100;
    int count = 0;

    /*
        here we are going high to low, we are reducing the highest token available first
        till it is possible, then we are moving to next 
        for example first 10rs, then 5rs and so on
    */
    for (int i = 0; i < 6; i++)
    {
        while (quantity[i] > 0 && total >= coins[i])
        {
            total -= coins[i];
            quantity[i]--;
            count++;
        }
    }

    //  checking if total currency is consumed or not 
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
