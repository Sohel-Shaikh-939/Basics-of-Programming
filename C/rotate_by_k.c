
#include <stdio.h>

void reverse(int arr[], int start, int end)
{
    while (start < end)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}

void rotate(int arr[], int n, int k)
{
    /*
        after certain number of rotations array comes to its original state again,
        so we are removing those unnecessary rotations by doing k % n
    */
    k = k % n;

    reverse(arr, 0, n - 1);
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
}

void main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = 7;
    int k = 3;

    rotate(arr, n, k);

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

}
