
#include <stdio.h>

int count = 0;

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int median(int a[], int low, int high)
{
    int mid = (low + high) / 2;

    if(a[low] > a[mid]) swap(&a[low], &a[mid]);
    if(a[low] > a[high]) swap(&a[low], &a[high]);
    if(a[mid] > a[high]) swap(&a[mid], &a[high]);

    return mid;
}

int partition(int a[], int low, int high)
{
    int p = median(a, low, high);
    swap(&a[p], &a[high]);

    int pivot = a[high];
    int i = low - 1;

    for(j = low; j < high; j++)
    {
        count++;
        if(a[j] <= pivot)
        {
            i++;
            swap(&a[i], &a[j]);
        }
    }

    swap(&a[i + 1], &a[high]);
    return i + 1;
}

void quickSort(int a[], int low, int high)
{
    if(low < high)
    {
        int p = partition(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main()
{
    int n, a[100];

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    quickSort(a, 0, n - 1);

    printf("Sorted array: ");
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nComparisons: %d", count);

    return 0;
}

