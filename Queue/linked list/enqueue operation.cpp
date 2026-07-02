//Enqueue Operation
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *front, *rear, *newnode, *temp;

    front = (struct Node*)malloc(sizeof(struct Node));
    front->data = 10;
    front->next = NULL;

    rear = front;

    newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = 20;
    newnode->next = NULL;

    rear->next = newnode;
    rear = newnode;

    printf("Queue After Insertion: ");

    temp = front;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}