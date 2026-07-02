// Creation of linked list.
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

void printList(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node *head = NULL;
    struct Node *second = NULL;
    struct Node *third = NULL;

    head   = createNode(10);
    second = createNode(20);
    third  = createNode(30);

    head->next   = second;   /* 10 -> 20 */
    second->next = third;    /* 20 -> 30 */
                             /* 30 -> NULL (already set) */

    printList(head);         /* 10 -> 20 -> 30 -> NULL */
    return 0;
}