//Radix Sort
#include <stdio.h>

int getMax(int a[], int n)
{
    int max = a[0];

    for(int i = 1; i < n; i++)
    {
        if(a[i] > max)
            max = a[i];
    }

    return max;
}

void radixSort(int a[], int n)
{
    int max = getMax(a, n);

    for(int exp = 1; max / exp > 0; exp *= 10)
    {
        int output[10];
        int count[10] = {0};

        for(int i = 0; i < n; i++)
            count[(a[i] / exp) % 10]++;

        for(int i = 1; i < 10; i++)
            count[i] += count[i - 1];

        for(int i = n - 1; i >= 0; i--)
        {
            output[count[(a[i] / exp) % 10] - 1] = a[i];
            count[(a[i] / exp) % 10]--;
        }

        for(int i = 0; i < n; i++)
            a[i] = output[i];
    }
}

int main()
{
    int a[] = {170, 45, 75, 90, 802};
    int n = 5;

    radixSort(a, n);

    printf("Sorted Array: ");
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}