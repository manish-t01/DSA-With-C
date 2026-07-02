//Merge Sort
#include <stdio.h>

void merge(int a[], int low, int mid, int high)
{
    int b[10];
    int i = low, j = mid + 1, k = low;

    while(i <= mid && j <= high)
    {
        if(a[i] < a[j])
            b[k++] = a[i++];
        else
            b[k++] = a[j++];
    }

    while(i <= mid)
        b[k++] = a[i++];

    while(j <= high)
        b[k++] = a[j++];

    for(i = low; i <= high; i++)
        a[i] = b[i];
}

void mergeSort(int a[], int low, int high)
{
    int mid;

    if(low < high)
    {
        mid = (low + high) / 2;

        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);

        merge(a, low, mid, high);
    }
}

int main()
{
    int a[5] = {5, 2, 8, 1, 3};
    int i;

    mergeSort(a, 0, 4);

    printf("Sorted Array: ");
    for(i = 0; i < 5; i++)
        printf("%d ", a[i]);

    return 0;
}