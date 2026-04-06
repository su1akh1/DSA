#include <stdio.h>

int linearSearch(int arr[], int n, int x)
{
    for(int i = 0; i < n; i++)
    {
        if(arr[i] == x)
            return i;
    }
    return -1;
}

int main()
{
    int arr[] = {5, 3, 8, 2, 9};
    int size = 5;
    int item = 8;
    int result;

    result = linearSearch(arr, size, item);

    if(result == -1)
        printf("Item not found\n");
    else
        printf("Item found at location %d\n", result + 1);

    return 0;
}