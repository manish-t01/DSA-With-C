//Binary Search (Array)
#include <stdio.h>

int main()
{
    int a[7] = {10, 20, 30, 40, 50, 60, 70};
    int key = 50;

    int low = 0;
    int high = 6;
    int mid;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            printf("Element found at position %d", mid + 1);
            return 0;
        }
        else if(key > a[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf("Element not found");

    return 0;
}