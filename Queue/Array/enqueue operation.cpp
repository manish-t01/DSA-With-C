// Enqueue Operation 
#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

int main()
{
    int item = 10;

    if(rear == MAX - 1)
    {
        printf("Queue Overflow");
    }
    else
    {
        if(front == -1)
            front = 0;

        rear++;
        queue[rear] = item;

        printf("%d inserted", item);
    }

    return 0;
}