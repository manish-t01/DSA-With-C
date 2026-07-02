// Insertion at begnnng 
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *head, *newnode;

    head = (struct Node*)malloc(sizeof(struct Node));
    head->data = 20;
    head->next = NULL;

    newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = 10;

    newnode->next = head;
    head = newnode;

    struct Node *temp = head;

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}