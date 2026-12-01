
#include <stdio.h>

int a[20], subset[20];
int n, count = 0;

void powerSet(int index, int size)
{
    if(index == n)
    {
        printf("{ ");
        for(int i = 0; i < size; i++)
            printf("%d ", subset[i]);

        printf("}\n");
        count++;
        return;
    }

    subset[size] = a[index];
    powerSet(index + 1, size + 1);

    powerSet(index + 1, size);
}

int main()
{
    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    powerSet(0, 0);

    printf("Total subsets = %d", count);

    return 0;
}

