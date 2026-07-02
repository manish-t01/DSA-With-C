//Pop Operation Using Linked List + Display
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *top;
    struct Node *second;
    struct Node *temp;

    top = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));

    top->data = 20;
    top->next = second;

    second->data = 10;
    second->next = NULL;

    temp = top;
    top = top->next;
    free(temp);

    printf("Stack After Pop: ");

    temp = top;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}