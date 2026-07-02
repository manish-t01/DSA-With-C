//Queue Creation Using Linked List
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *front, *second, *rear, *temp;

    front = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    rear = (struct Node*)malloc(sizeof(struct Node));

    front->data = 10;
    front->next = second;

    second->data = 20;
    second->next = rear;

    rear->data = 30;
    rear->next = NULL;

    printf("Queue Elements: ");

    temp = front;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}