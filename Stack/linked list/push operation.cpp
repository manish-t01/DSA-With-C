//Push Operation Using Linked List + Display
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *top = NULL;
    struct Node *newnode;
    struct Node *temp;

    newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = 10;

    newnode->next = top;
    top = newnode;

    printf("Stack After Push: ");

    temp = top;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}