// Deletion at end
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

void deleteFromEnd(struct Node **head) {
    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    /* Only one node in the list */
    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }

    /* Walk to the second-to-last node */
    struct Node *temp = *head;
    while (temp->next->next != NULL)
        temp = temp->next;

    free(temp->next);    /* free the last node */
    temp->next = NULL;   /* second-to-last now points to NULL */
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

    printList(head);          /* 10 -> 20 -> 30 -> NULL */

    deleteFromEnd(&head);
    printList(head);          /* 10 -> 20 -> NULL */

    deleteFromEnd(&head);
    printList(head);          /* 10 -> NULL */

    return 0;
}