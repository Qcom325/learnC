#include <stdio.h>
#include <string.h>

int main() 
{
	char szInput[1001];
	char *p = NULL, *t = NULL;
	while (1)
	{
		memset(szInput, 0x00, 1001);
		fgets(szInput,1000,stdin);
		szInput[strcspn(szInput,"\n")]='\0';
		if (!strcmp(szInput, "-==-")) 
		{
			break;
		}
		while ( (p = strstr(szInput, "you")) != NULL)
		{
			*p++='w';
			*p++='e';
			do 
			{  
				(*p) =*(p+1);
				p++;
			}
			while (*p!=0x00);
		}
		printf("%s\n", szInput);
		
	}
	return 0;
}
