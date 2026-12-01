
#include <stdio.h>

int countKey(int a[], int n, int key)
{
    int count = 0;
    int i;
    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
            count++;
    }

    return count;
}

int main()
{
    int n, key;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elements: ");
    int i;
	for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter key: ");
    scanf("%d", &key);

    printf("%d appears %d times", key, countKey(a, n, key));

    return 0;
}

