#include <stdio.h>

int main()
{
    int q[100], n, k, front = 0, i;

    printf("Enter n and k: ");
    scanf("%d%d", &n, &k);

    for(i = 0; i < n; i++)
        q[i] = i + 1;

    int count = n;

    while(count > 1)
    {
        for(i = 1; i < k; i++)
            front = (front + 1) % n;

        printf("Removed: %d\n", q[front]);

        for(i = front; i < n-1; i++)
            q[i] = q[i+1];

        n--;
        front = front % n;
        count--;
    }

    printf("Survivor = %d", q[0]);

    return 0;
}
