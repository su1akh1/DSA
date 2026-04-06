#include <stdio.h>

void selectionSort(int arr[], int n)
{
    int min, temp;

    for(int i = 0; i < n - 1; i++)
    {
        min = i;

        for(int j = i + 1; j < n; j++)
        {
            if(arr[j] < arr[min])
                min = j;
        }

        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}

void display(int arr[], int n)
{
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
}

int main()
{
    int arr[] = {9, 4, 6, 2, 3};
    int size = 5;

    selectionSort(arr, size);

    printf("Sorted array: ");
    display(arr, size);

    return 0;
}