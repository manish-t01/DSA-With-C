//Dequeue Operation
#include <stdio.h>

int queue[5] = {10, 20, 30};
int front = 0;
int rear = 2;

int main()
{
    int item;

    if(front > rear)
    {
        printf("Queue Underflow");
    }
    else
    {
        item = queue[front];
        front++;

        printf("Deleted Item = %d", item);
    }

    return 0;
}