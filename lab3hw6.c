
#include <stdio.h>

int main()
{
    int n, key, low = 0, mid, high;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elements: ");
    int i;
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter key: ");
    scanf("%d", &key);

    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            printf("Found at index %d", mid);
            return 0;
        }

        if(a[low] <= a[mid])
        {
            if(key >= a[low] && key < a[mid])
                high = mid - 1;
            else
                low = mid + 1;
        }
        else
        {
            if(key > a[mid] && key <= a[high])
                low = mid + 1;
            else
                high = mid - 1;
        }
    }

    printf("Not found");

    return 0;
}

