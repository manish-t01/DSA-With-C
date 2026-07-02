//Searching in a Hash Table (Linear Probing)

#include <stdio.h>

int main()
{
    int hash[10] = {-1};
    int key, index, i;

    // Insert elements
    hash[2] = 12;
    hash[3] = 22;
    hash[4] = 32;
    hash[5] = 42;

    printf("Enter number to search: ");
    scanf("%d", &key);

    index = key % 10;

    while(hash[index] != -1)
    {
        if(hash[index] == key)
        {
            printf("Element Found");
            return 0;
        }

        index = (index + 1) % 10;
    }

    printf("Element Not Found");

    return 0;
}