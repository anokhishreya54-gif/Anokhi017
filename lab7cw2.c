#include<stdio.h>
struct node{
	int data;
	struct node*next;
};
int main()
{
	struct node*top=NULL,*temp;
	int n,x,i;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&x);
		temp=(struct node*)malloc(sizeof(struct node));
		temp->data=x;
		temp->next=top;
		top=temp;
	}
	printf("Top to bottom:");
	temp=top;
	while(temp!=NULL)
	{
		printf("%d",temp->data);
		temp=temp->next;
	}
	printf("\nPopped:");
	while(top!=NULL)
	{
		temp=top;
		printf("%d",top->data);
		top=top->next;
		free(temp);
	}
	return 0;
}
