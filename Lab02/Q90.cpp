#include <stdio.h>
#include <string.h>
int main()
{
	char str[20];
	char *p;
	int total=0,count=0;
	printf("Enter the string");
	gets(str);
	p=str;
	while(*p!='\0'&& *p!='/n')
	{
		total++;
		if(*p!=' ')
		count++;
		
		p++;
	}
	printf("length including space %d \n",total);
	printf("length excluding space %d \n",count);
}
