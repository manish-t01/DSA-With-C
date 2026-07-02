//Doubly linked list insertion at begning.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next, *prev;
};

struct Node *head = NULL;

void insert(int value) {

    struct Node *n = malloc(sizeof(struct Node));

    n->data = value;
    n->prev = NULL;
    n->next = head;

    if (head)
        head->prev = n;

    head = n;
}

void show() {

    struct Node *t = head;

    while (t) {
        printf("%d <-> ", t->data);
        t = t->next;
    }

    printf("NULL");
}

int main() {

    insert(30);
    insert(20);
    insert(10);

    show();

    return 0;
}