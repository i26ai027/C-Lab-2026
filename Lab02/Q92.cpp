#include<stdio.h>
int main()
{
	int a[20],i,max;
	int *p;
	printf("Enter the element of array");
	for(i=0;i<20;i++)
	{
		scanf("%d",&a[i]);
	}
	p=a;
	max=*p;
	for(i=0;i<20;i++)
	{
		if(*(p+i)>max)
		{
			max=*(p+i);
		}
	}
	printf("biggest number is %d ",max);
}
