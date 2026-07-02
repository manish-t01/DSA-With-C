// Collision Resolution using Linear Probing

#include <stdio.h>

int main()
{
    int hash[10];
    int key, index, i;

    for(i = 0; i < 10; i++)
        hash[i] = -1;

    printf("Enter 5 numbers:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &key);

        index = key % 10;

        while(hash[index] != -1)
            index = (index + 1) % 10;

        hash[index] = key;
    }

    printf("\nHash Table:\n");

    for(i = 0; i < 10; i++)
        printf("%d : %d\n", i, hash[i]);

    return 0;
}