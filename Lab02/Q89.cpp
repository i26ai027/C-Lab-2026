#include<stdio.h>
int main()
{
	int a[10],b[10],i;
	printf("Enter the element of array");
	for(i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<10;i++)
	{
		*(b+i)=*(a+10-1-i);
    }
    for(i=0;i<10;i++)
	{
		printf("%d",*(b+i));
    }
}
