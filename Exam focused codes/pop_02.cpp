#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push(int value) {
    stack[++top] = value;
}

void pop() {
    if (top == -1)
        printf("Stack is Empty!\n");
    else
        printf("%d popped\n", stack[top--]);
}

int main() {
    push(10);
    push(20);
    push(30);
    pop();
    pop();
    return 0;
}