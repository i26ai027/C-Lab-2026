#include <stdio.h>
#include <string.h>
int main()
{
	char str[10],i,rst[10],len;
	char *p,*q;
	printf("enter the string");
	gets(str);
	len=strlen(str);
	p=str+len-1;
	q=rst;
	for(i=0;i<len;i++)
	{
		*q=*p;
		q++;
		p--;
		
	}
	*q='\0';
	printf("%s",rst);
	
	
}
