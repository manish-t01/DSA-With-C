#include <stdio.h>

int main() {
    int arr[100], n;

    // Taking size of array from user
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Taking array elements as input
    printf("Enter %d elements:\n", n);

    for (int i = 0; i <= n; i++) {
        scanf("%d", &arr[i]);
    }

    // Displaying array elements
    printf("Array elements are: ");

    for (int i = 0; i <= n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}