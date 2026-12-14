#include <stdio.h>
#include <string.h>

int main()
{
    char s[100], st[100];
    int top = -1, i, error = -1;

    printf("Enter expression: ");
    scanf("%s", s);

    for(i = 0; s[i]; i++)
    {
        if(s[i] == '(' || s[i] == '[' || s[i] == '{')
            st[++top] = s[i];

        else if(s[i] == ')' || s[i] == ']' || s[i] == '}')
        {
            if(top == -1)
            {
                error = i;
                break;
            }

            char c = st[top--];

            if((s[i] == ')' && c != '(') ||
               (s[i] == ']' && c != '[') ||
               (s[i] == '}' && c != '{'))
            {
                error = i;
                break;
            }
        }
    }

    if(error == -1 && top != -1)
        error = i;

    if(error == -1)
        printf("Balanced");
    else
        printf("Error at index %d", error);

    return 0;
}
