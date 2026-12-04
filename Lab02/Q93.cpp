#include <Stdio.h>
int main()
{
	char str[10];
	int i,count=0;
	char *p;
	printf("Enter the string");
	gets(str);
	p=str;
	while(*p!=' ')
	{
		count++;
	}
	printf("The value is: %d",count);
}
