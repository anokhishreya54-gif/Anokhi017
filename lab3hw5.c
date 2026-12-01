
#include <stdio.h>

int main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elements: ");
    int i;
	for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int largest, second;

    if(a[0] > a[1])
    {
        largest = a[0];
        second = a[1];
    }
    else
    {
        largest = a[1];
        second = a[0];
    }
    for(i = 2; i < n; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second)
        {
            second = a[i];
        }
    }

    printf("Second largest = %d", second);

    return 0;
}

