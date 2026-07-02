#include <stdio.h>

int main() {

    int arr[10] = {10, 20, 30, 40, 50};
    int n = 5; 
    
    printf("Original Array: 10, 20, 30, 40, 50");
    printf("\nDeleted Element: %d", arr[2]);

    // Manual shifting
    arr[2] = arr[3];
    arr[3] = arr[4];

    n--;
   
    printf("\nNew Array: ");

    for(int i = 0; i < n; i++) {
        printf("%d, ", arr[i]);
    }

    return 0;
}