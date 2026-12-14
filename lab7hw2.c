#include <stdio.h>
#include <string.h>

int main()
{
    char s[100], stack[100], q[100];
    int top = -1, i, front = 0, flag = 1;

    printf("Enter word: ");
    scanf("%s", s);

    for(i = 0; s[i] != '\0'; i++)
    {
        stack[++top] = s[i];
        q[i] = s[i];
    }

    for(i = 0; i <= top; i++)
    {
        if(stack[top--] != q[front++])
            flag = 0;
    }

    if(flag)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
