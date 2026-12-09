#include <stdio.h>
#include <string.h>

int main() 
{
	char szInput[1001];
	char *p = NULL, *t = NULL;
	while (1)
	{
		memset(szInput, 0x00, 1001);
		//使用fgets函数从标准输入读取最多MAX_INPUT_SIZE - 1个字符或直到遇到换行符，从而避免了潜在的缓冲区溢出问题?
		fgets(szInput,1000,stdin);
		szInput[strcspn(szInput,"\n")]='\0';
		if (!strcmp(szInput, "-==-")) 
		{
			break;
		}
		while ( (p = strstr(szInput, "you")) != NULL)
		{
			*p++ = 'w';
			*p++ = 'e';

			do 
			{
				*p++ = *(p + 1);
			}
			while (*p!=0x00);
		}
		printf("%s\r\n", szInput);
		
	}
	return 0;
}
