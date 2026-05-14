#include<stdio.h>
/*三个数中的最大值*/

int main()
{
	int a, b, c;
	
	printf("请输入三个整数（之间以空格隔开）：");
	scanf("%d %d %d", &a, &b, &c);
	
	int max;
	
	if (a >= b)
	{
		if (a >= c)
		{
			max = a;
		}
		else
		{
			max = c;
		}
	}
	else
	{
		if (b >= c)
		{
			max = b;
		}
		else
		{
			max = c;
		}
	}
	
	printf("max = %d", max);
	
	return 0;
}