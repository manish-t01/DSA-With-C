//Infix to Postfix

#include <stdio.h>
#include <ctype.h>

char stack[20];
int top = -1;

void push(char x)
{
    stack[++top] = x;
}

char pop()
{
    return stack[top--];
}

int priority(char x)
{
    if (x == '+' || x == '-')
        return 1;
    if (x == '*' || x == '/')
        return 2;
    return 0;
}

int main()
{
    char exp[20], ch;
    int i = 0;

    printf("Enter Infix Expression: ");
    scanf("%s", exp);

    while (exp[i] != '\0')
    {
        ch = exp[i];

        if (isalnum(ch))
            printf("%c", ch);

        else if (ch == '(')
            push(ch);

        else if (ch == ')')
        {
            while (stack[top] != '(')
                printf("%c", pop());
            pop();
        }

        else
        {
            while (top != -1 && priority(stack[top]) >= priority(ch))
                printf("%c", pop());

            push(ch);
        }

        i++;
    }

    while (top != -1)
        printf("%c", pop());

    return 0;
}