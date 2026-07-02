//Hash Table

#include <stdio.h>

int main()
{
    int hash[10];
    int key, i;

    // Initialize hash table
    for(i = 0; i < 10; i++)
        hash[i] = -1;

    // Insert 5 elements
    printf("Enter 5 numbers:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &key);
        hash[key % 10] = key;
    }

    printf("\nHash Table:\n");

    for(i = 0; i < 10; i++)
        printf("%d : %d\n", i, hash[i]);

    return 0;
}