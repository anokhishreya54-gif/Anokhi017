
#include <stdio.h>

struct Student
{
    char name[20];
    int roll;
    float marks;
};

void addGrace(struct Student a[], int n, float g)
{
    int i;

    for(i = 0; i < n; i++)
        a[i].marks += g;
}

int countPass(struct Student a[], int n, float cut)
{
    int i, count = 0;

    for(i = 0; i < n; i++)
    {
        if(a[i].marks >= cut)
            count++;
    }

    return count;
}

int main()
{
    struct Student s[100];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%s %d %f", s[i].name,
              &s[i].roll, &s[i].marks);
    }

    addGrace(s, n, 5);

    printf("After grace marks:\n");

    for(i = 0; i < n; i++)
        printf("%.0f ", s[i].marks);

    printf("\nPassed = %d",
           countPass(s, n, 40));

    return 0;
}

