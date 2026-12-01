
#include <stdio.h>

long long count = 0;

long long merge(int a[], int l, int m, int r)
{
    int t[100], i=l, j=m+1, k=0;

    while(i<=m && j<=r)
    {
        if(a[i]<=a[j])
            t[k++]=a[i++];
        else
        {
            t[k++]=a[j++];
            count += m-i+1;
        }
    }

    while(i<=m) t[k++]=a[i++];
    while(j<=r) t[k++]=a[j++];

    for(i=0;i<k;i++)
        a[l+i]=t[i];

    return count;
}

void mergeSort(int a[], int l, int r)
{
    if(l<r)
    {
        int m=(l+r)/2;
        mergeSort(a,l,m);
        mergeSort(a,m+1,r);
        merge(a,l,m,r);
    }
}

int main()
{
    int a[100], n, i;

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter elements: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    mergeSort(a,0,n-1);

    printf("Inversions = %lld",count);

    return 0;
}

