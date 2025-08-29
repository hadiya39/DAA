//quick sort by makin middle element as pivot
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
    int mid = (low + high) / 2;
    int pivot = A[mid];  
    int i = low;
    int j = high;
    int temp;

    while (i <= j)
    {
        while (A[i] < pivot)
        {
            i++;
        }
        while (A[j] > pivot)
        {
            j--;
        }
        if (i <= j)
        {
            // Swap A[i] and A[j]
            temp = A[i];
            A[i] = A[j];
            A[j] = temp;
            i++;
            j--;
        }
    }

    return i; 
}

void quickSort(int A[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(A, low, high); 
        quickSort(A, low, pi - 1);  
        quickSort(A, pi, high);    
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

