//Singly linked list Deletion at Beginning

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {

    // Create nodes
    struct Node *head, *second, *third;

    // Third node
    third = (struct Node*)malloc(sizeof(struct Node));
    third->data = 30;
    third->next = NULL;

    // Second node
    second = (struct Node*)malloc(sizeof(struct Node));
    second->data = 20;
    second->next = third;

    // First node
    head = (struct Node*)malloc(sizeof(struct Node));
    head->data = 10;
    head->next = second;

    // Delete first node
    struct Node *temp = head;

    head = head->next;

    free(temp);

    // Display
    printf("Linked List after deleting first node:\n");

    temp = head;

    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");

    return 0;
}