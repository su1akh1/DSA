 #include <stdio.h>

void bubbleSort(int arr[], int n)
{
    int temp;
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - 1 - i; j++)
        {
            if(arr[j] > arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void display(int arr[], int n)
{
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
}

int main()
{
    int arr[] = {5, 3, 8, 4, 2};
    int size = 5;

    bubbleSort(arr, size);

    printf("Sorted array: ");
    display(arr, size);

    return 0;
}