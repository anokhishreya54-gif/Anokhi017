
#include <stdio.h>

int main()
{
    int n, key, low = 0, high, mid, ans = -1;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter sorted elements: ");
    int i;
	for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter key: ");
    scanf("%d", &key);

    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] <= key)
        {
            ans = a[mid];
            low = mid + 1;
        }
        else
            high = mid - 1;
    }

    if(ans == -1)
        printf("Floor = none");
    else
        printf("Floor = %d", ans);

    return 0;
}

