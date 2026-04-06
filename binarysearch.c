#include <stdio.h>

int binarySearch(int arr[], int low, int high, int x)
{
    while(high >= low)
    {
        int mid = low + (high - low) / 2;

        if(arr[mid] == x)
            return mid;

        if(arr[mid] > x)
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    int size = 6;
    int item = 5;
    int result;

    result = binarySearch(arr, 0, size - 1, item);

    if(result == -1)
        printf("Item not found\n");
    else
        printf("Item found at location %d\n", result + 1);

    return 0;
}