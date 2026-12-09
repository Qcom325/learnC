#include <stdio.h>
#include <string.h>
#define MAX_INPUT_SIZE 1000
int main()
{
	char szInput[MAX_INPUT_SIZE + 1];
	char* p = NULL, * t = NULL;
	while (1)
	{
		memset(szInput, 0x00, MAX_INPUT_SIZE);
		//使用fgets函数从标准输入读取最多MAX_INPUT_SIZE - 1个字符或直到遇到换行符，从而避免了潜在的缓冲区溢出问题‌
		gets_s(szInput, MAX_INPUT_SIZE);
		if (!strcmp(szInput, "-==-"))
		{
			break;
		}
		while ((p = strstr(szInput, "you")) != NULL)
		{
			*p = 'w'; p++;
			*p = 'e'; p++;

			do
			{
				*p = *(p + 1);
				p++;
			} while (*p != 0x00);
		}
		printf("%s\r\n", szInput);
	}
	return 0;
}