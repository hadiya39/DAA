
#include <stdio.h>

void printArray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int partition(int A[], int low, int high)
{
    int pivotIndex = 2; 
    int pivot = A[pivotIndex];
    
    int i = low;  
    int j = high; 

    while (i <= j)
    {
        while (A[i] < pivot)
            i++;

        while (A[j] > pivot)
            j--;
        if (i <= j)
        {
            int temp = A[i];
            A[i] = A[j];
            A[j] = temp;
            i++;
            j--;
        }
    }

    return j;
}

void quickSort(int A[], int low, int high)
{
    if (low < high)
    {
        int partitionIndex = partition(A, low, high);  

        quickSort(A, low, partitionIndex);  
        quickSort(A, partitionIndex + 1, high);
    }
}

int main()
{
    int A[] = {9, 4, 1, 8, 7, 5, 6};
    int n = sizeof(A) / sizeof(A[0]);

    printf("Original array:\n");
    printArray(A, n);

    quickSort(A, 0, n - 1);
    printf("Sorted array:\n");
    printArray(A, n);

    return 0;
}
