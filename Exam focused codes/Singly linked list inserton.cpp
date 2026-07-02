#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {

    // Create nodes
    struct Node *head, *second;

    // Second node
    second = (struct Node*)malloc(sizeof(struct Node));
    second->data = 20;
    second->next = NULL;

    // First node
    head = (struct Node*)malloc(sizeof(struct Node));
    head->data = 10;
    head->next = second;

    // Display
    printf("Linked List:\n");

    struct Node *temp = head;

    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");

    return 0;
}