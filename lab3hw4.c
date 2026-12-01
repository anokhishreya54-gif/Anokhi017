
#include <stdio.h>

int main()
{
    int m, n, key, found = 0;

    printf("Enter rows and columns: ");
    scanf("%d %d", &m, &n);

    int a[m][n];

    printf("Enter matrix elements:\n");
    int i;
    for(i = 0; i < m; i++)
    {   
        int j; 
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Enter key: ");
    scanf("%d", &key);
    int i,j;
    for(i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(a[i][j] == key)
            {
                printf("Found at (%d, %d)", i, j);
                found = 1;
                break;
            }
        }

        if(found)
            break;
    }

    if(!found)
        printf("Not found");

    return 0;
}

