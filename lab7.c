#include<stdio.h>
int main()
{
	int s[5],top=-1,n,x,i;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&x);
		if(top == 4)
		 printf("Overflow");
		else
		s[++top]=x;
	}
	while(top != -1)
	{
		printf("%d",s[top --]);
	}
	return 0;
}
