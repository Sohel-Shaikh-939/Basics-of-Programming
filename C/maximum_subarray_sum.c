
#include <stdio.h>

//  here we are usning nested loop to find all possible array and their sum
int maxSubarraySum(int arr[], int n)
{

    int maxSum = arr[0];

    for (int i = 0; i < n; i++)
    {
        int currentSum = 0;

        for (int j = i; j < n; j++)
        {
            currentSum += arr[j];

            if (currentSum > maxSum)
            {
                maxSum = currentSum;
            }
        }
    }

    return maxSum;
}

int main()
{

    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Maximum Subarray Sum: %d",
           maxSubarraySum(arr, n));

    return 0;
}
