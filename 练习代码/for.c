#include<stdio.h>
/*计算1到100的累加和*/

int main()
{
	int i;
	int sum = 0;
	int n = 100;
	
	for (i = 1; i <= n; i++)
	{
		sum += i;
	}
	printf("%d", sum);
	
	return 0;
}

