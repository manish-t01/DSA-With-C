//recursion and its implementation with reference to stack.

#include <stdio.h>

void fun(int n)
{
    if(n == 0)
        return;

    printf("%d ", n);

    fun(n - 1);
}

int main()
{
    fun(5);

    return 0;
}