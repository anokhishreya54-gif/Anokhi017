#include <stdio.h>
#define N 100

int s1[N], s2[N], t1 = -1, t2 = -1;

void enqueue(int x)
{
    s1[++t1] = x;
}

int dequeue()
{
    if(t2 == -1)
    {
        while(t1 != -1)
            s2[++t2] = s1[t1--];
    }

    if(t2 == -1)
        return -1;

    return s2[t2--];
}

int main()
{
    enqueue(1);
    enqueue(2);
    enqueue(3);

    printf("%d\n", dequeue());

    enqueue(4);

    printf("%d\n", dequeue());

    return 0;
}
