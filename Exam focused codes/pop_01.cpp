#include <stdio.h>

int stack[5];
int top = -1;

int main() {

    // Push 10
    top = top + 1;
    stack[top] = 10;

    // Push 20
    top = top + 1;
    stack[top] = 20;

    // Push 30
    top = top + 1;
    stack[top] = 30;

    // Pop one element
    printf("%d popped\n", stack[top]);
    top = top - 1;

    // Pop another element
    printf("%d popped\n", stack[top]);
    top = top - 1;

    return 0;
}