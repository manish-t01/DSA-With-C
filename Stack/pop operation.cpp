//Pop Operation 
#include <stdio.h>

int stack[5] = {10, 20, 30, 40, 50};
int top = 4;

int main()
{
    int item;

    if(top == -1)
    {
        printf("Stack Underflow");
    }
    else
    {
        item = stack[top];
        top = top - 1;

        printf("Deleted item = %d", item);
    }

    return 0;
}