//Singly Linked List

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {

    // Create node
    struct Node *head;

    head = (struct Node*)malloc(sizeof(struct Node));

    // Store data
    head->data = 10;

    // No next node
    head->next = NULL;

    // Display
    printf("List created with 10\n");
    printf("List: %d -> NULL", head->data);

    return 0;
}