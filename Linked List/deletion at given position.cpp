// Deletion at given position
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

void deleteAtPosition(struct Node **head, int pos) {
    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node *temp = *head;

    /* Delete head node (position 1) */
    if (pos == 1) {
        *head = temp->next;
        free(temp);
        return;
    }

    /* Walk to the node just before the target position */
    struct Node *prev = NULL;
    for (int i = 1; i < pos && temp != NULL; i++) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of range.\n");
        return;
    }

    prev->next = temp->next;   /* unlink the node */
    free(temp);
}

void printList(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    /* Build list: 10 -> 20 -> 30 -> 40 -> NULL */
    struct Node *head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);
    head->next->next->next = createNode(40);

    printList(head);               /* 10 -> 20 -> 30 -> 40 -> NULL */

    deleteAtPosition(&head, 2);    /* delete node at position 2 */
    printList(head);               /* 10 -> 30 -> 40 -> NULL */

    deleteAtPosition(&head, 1);    /* delete node at position 1 (head) */
    printList(head);               /* 30 -> 40 -> NULL */

    deleteAtPosition(&head, 2);    /* delete last node */
    printList(head);               /* 30 -> NULL */

    return 0;
}