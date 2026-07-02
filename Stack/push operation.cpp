// Push Operation 
#include <stdio.h>

int stack[5];
int top = -1;

int main()
{
    int item;

    printf("Enter item to push: ");
    scanf("%d", &item);

    if(top == 4)
    {
        printf("Stack Overflow");
    }
    else
    {
        top = top + 1;
        stack[top] = item;

        printf("%d pushed into stack", item);
    }

    return 0;
}