#include<stdio.h>

int main()
{
	int i = 0;
	int sum = 0;
	int n = 100;
	
	while ( i <= n)
	{
		sum += i;
		i++;
	}
	
	printf("%d", sum);
	
	return 0;
}