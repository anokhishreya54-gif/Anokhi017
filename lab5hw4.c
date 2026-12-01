
#include <stdio.h>

void merge(int a[], int l, int m, int r)
{
    int t[100], i=l, j=m+1, k=0;

    while(i<=m && j<=r)
    {
        if(a[i]<=a[j])
            t[k++]=a[i++];
        else
            t[k++]=a[j++];
    }

    while(i<=m) t[k++]=a[i++];
    while(j<=r) t[k++]=a[j++];

    for(i=0; i<k; i++)
        a[l+i]=t[i];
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
    int a[100], n, i, c=1;

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter elements: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    mergeSort(a,0,n-1);

    for(i=1;i<n;i++)
    {
        if(a[i]==a[i-1])
            c++;
        else
        {
            if(c>n/2)
            {
                printf("Majority = %d",a[i-1]);
                return 0;
            }
            c=1;
        }
    }

    if(c>n/2)
        printf("Majority = %d",a[n-1]);
    else
        printf("No majority element");

    return 0;
}

