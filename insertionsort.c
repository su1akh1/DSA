#include <stdio.h>

void insertionSort(int arr[], int n)
{
    int key, j;

    for(int i = 1; i < n; i++)
    {
        key = arr[i];
        j = i - 1;

        while(j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

void display(int arr[], int n)
{
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
}

int main()
{
    int arr[] = {7, 4, 5, 2, 9};
    int size = 5;

    insertionSort(arr, size);

    printf("Sorted array: ");
    display(arr, size);

    return 0;
}