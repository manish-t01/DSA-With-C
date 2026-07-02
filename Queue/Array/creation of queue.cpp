// Queue creation using array
#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

int main()
{
    int i;

    /* Enqueue Operation */
    if(rear == MAX - 1)
    {
        printf("Queue Overflow\n");
    }
    else
    {
        front = 0;
        rear++;

        queue[rear] = 10;
        rear++;
        queue[rear] = 20;
        rear++;
        queue[rear] = 30;
    }

    /* Display Queue */
    printf("Queue Elements: ");

    for(i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }

    return 0;
}