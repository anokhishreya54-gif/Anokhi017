
#include <stdio.h>

int main()
{
    int n, key, linear = 0, binary = 0;
    int low, high, mid;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter sorted elements: ");
    int i;
	for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter key: ");
    scanf("%d", &key);
    int i;
	for(i = 0; i < n; i++)
    {
        linear++;
        if(a[i] == key)
            break;
    }
#include <stdio.h>

int main()
{
    int n, key, linear = 0, binary = 0;
    int low, high, mid;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter sorted elements: ");
    int i;
	for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter key: ");
    scanf("%d", &key);
    int i;
	for(i = 0; i < n; i++)
    {
        linear++;
        if(a[i] == key)
            break;
    }

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;
        binary++;

        if(a[mid] == key)
            break;
        else if(a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("Linear = %d\n", linear);
    printf("Binary = %d", binary);

    return 0;
}

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;
        binary++;

        if(a[mid] == key)
            break;
        else if(a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("Linear = %d\n", linear);
    printf("Binary = %d", binary);

    return 0;
}

