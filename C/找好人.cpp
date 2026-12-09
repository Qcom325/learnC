#include <stdio.h>
#include <math.h>
int main()
{
	char haoren;
	int sum;
	for(int i=0;i<4;i++)
	{
		haoren='A'+i;
		sum=(haoren!= 'A')+(haoren=='C')+(haoren=='D')+(haoren!='D');
		if(sum==3)
			break;
	}
	printf("%c\n",haoren);
}
