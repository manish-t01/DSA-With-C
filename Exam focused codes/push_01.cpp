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

    // Print stack elements
    printf("Stack elements are:\n");

    for(int i = 0; i <= top; i++) {
        printf("%d\n", stack[i]);
    }

    return 0;
}