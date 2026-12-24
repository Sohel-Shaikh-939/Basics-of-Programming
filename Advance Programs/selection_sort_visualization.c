#include <stdio.h>
#include <unistd.h>

void printCompareStep(int arr[], int n, int i, int j) {
    for(int k = 0; k < n; k++) {
        if(k == i) {
            printf("  i");
        } else if(k == j) {
            printf("  j");
        } else {
            printf("   ");
        }
    }

    printf("\n{ ");

    for (int m = 0; m < n; m++) {
        printf("%d", arr[m]);
        if (m != n-1) {
            printf(", ");
        }
    }
    printf(" }\n\n");
    
}

void printComparison(int arr[], int i, int minIndex, int n) {
    printf("smallest element is : %d\n", arr[minIndex]);
    printf("now we will swap ith element : %d with smallest element %d\n", arr[i], arr[minIndex]);
    printf("array state after %d step : ", minIndex+1);

    printf("{ ");

    for(int k = 0; k < n; k++) {
        printf("%d", arr[k]);
        if(k != n-1) {
            printf(", ");
        }
    }

    printf(" }\n\n\n");

    sleep(3);
}

void selectionSort(int arr[], int n) {
    for(int i = 0; i < n-1; i++) {
        int minIndex = i;

        printf("Step %d : \n\n", i + 1);
        
        for(int j = i + 1; j < n; j++) {
            printCompareStep(arr, n, i, j);
            sleep(1);
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        int tmp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = tmp;
        printComparison(arr, minIndex, i, n);
    }
}


int main() {
    int arr[] = {9, 2, 8, 1, 6, 3, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    selectionSort(arr, n);
    
    return 0;
}