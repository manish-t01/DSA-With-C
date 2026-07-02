//Dequeue Operation
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *front, *second, *temp;

    front = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));

    front->data = 10;
    front->next = second;

    second->data = 20;
    second->next = NULL;

    temp = front;
    front = front->next;
    free(temp);

    printf("Queue After Deletion: ");

    temp = front;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}