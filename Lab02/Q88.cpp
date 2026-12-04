#include <stdio.h>
int main()
{
	int a[10],b[10];
	printf("Enter the elements of array");
	for(int i =0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i =0;i<10;i++)
		*(b+i)=*(a+i);
	for(int i =0;i<10;i++)
		printf("%d",*(b+iww));
}
