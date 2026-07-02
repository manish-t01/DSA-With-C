#include <stdio.h>

int main() {

    int arr[10] = {10, 20, 30, 40, 50};
    int n = 5;

    // Insert 99 at position 2

    arr[5] = arr[4];
    arr[4] = arr[3];
    arr[3] = arr[2];

    arr[2] = 99;

    n++;
    
    printf("Original Array: 10, 20, 30, 40, 50");
    printf("\nNew Array After Insertion: ");

    for(int i = 0; i < n; i++) {
        printf("%d, ", arr[i]);
    }

    return 0;
}