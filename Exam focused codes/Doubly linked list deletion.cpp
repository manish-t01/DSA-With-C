//Doubly linked list deletion at beging.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node *head = NULL;

void insert(int value) {

    struct Node *n = malloc(sizeof(struct Node));

    n->data = value;
    n->next = NULL;

    if (head == NULL) {
        n->prev = NULL;
        head = n;
        return;
    }

    struct Node *t = head;

    while (t->next)
        t = t->next;

    t->next = n;
    n->prev = t;
}

void deleteFirst() {

    if (!head) {
        printf("Empty List\n");
        return;
    }

    struct Node *t = head;

    head = head->next;

    if (head)
        head->prev = NULL;

    free(t);
}

void show() {

    struct Node *t = head;

    while (t) {
        printf("%d <-> ", t->data);
        t = t->next;
    }

    printf("NULL\n");
}

int main() {

    insert(10);
    insert(20);
    insert(30);

    show();

    deleteFirst();

    show();

    return 0;
}