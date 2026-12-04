#include <stdio.h>
int main()
{
	int *x;
	int a,cube;
	printf("Enter the number a");
	scanf("%d",&a);
	x=&a;
	cube=(*x)*(*x)*(*x);
	printf("The cube of %d is: %d",a,cube);	
}
