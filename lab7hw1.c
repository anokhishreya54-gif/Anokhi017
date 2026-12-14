#include <stdio.h>
#define N 100

int s[N], m[N], top = -1;

void push(int x)
{
    s[++top] = x;
    if(top == 0 || x < m[top-1])
        m[top] = x;
    else
        m[top] = m[top-1];
}

void pop()
{
    if(top >= 0)
        top--;
}

int getMin()
{
    return m[top];
}

int main()
{
    push(5);
    push(3);
    push(7);

    printf("%d\n", getMin());
    pop();
    printf("%d\n", getMin());
    pop();
    printf("%d\n", getMin());

    return 0;
}
