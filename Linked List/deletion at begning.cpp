// Deletion at Beginning
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int data) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void deleteFromBeginning(struct Node **head) {
    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node *temp = *head;
    *head = temp->next;   /* move head to the next node */
    free(temp);           /* free the old head */
}

void printList(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    /* Build list: 10 -> 20 -> 30 -> NULL */
    struct Node *head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);

    printList(head);              /* 10 -> 20 -> 30 -> NULL */

    deleteFromBeginning(&head);
    printList(head);              /* 20 -> 30 -> NULL */

    deleteFromBeginning(&head);
    printList(head);              /* 30 -> NULL */

    return 0;
}