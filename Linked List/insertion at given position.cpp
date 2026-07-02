// Insertio at given position.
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

void insertAtPosition(struct Node **head, int data, int pos) {
    struct Node *newNode = createNode(data);

    /* Insert at position 1 = insert at beginning */
    if (pos == 1) {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    /* Walk to the node just before the target position */
    struct Node *temp = *head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        printf("Position out of range.\n");
        free(newNode);
        return;
    }

    newNode->next = temp->next;  /* new node points to next node */
    temp->next = newNode;        /* previous node points to new node */
}

void printList(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node *head = NULL;

    /* Build list: 10 -> 20 -> 40 -> NULL */
    head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(40);

    printList(head);              /* 10 -> 20 -> 40 -> NULL */

    insertAtPosition(&head, 30, 3);   /* insert 30 at position 3 */
    printList(head);              /* 10 -> 20 -> 30 -> 40 -> NULL */

    insertAtPosition(&head, 5, 1);    /* insert 5 at position 1 */
    printList(head);              /*  5 -> 10 -> 20 -> 30 -> 40 -> NULL */

    return 0;
}