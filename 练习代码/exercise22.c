#include<stdio.h>

int main()
{
	int num;
	
	printf("请输入一个正三位数：");
	scanf("%d", &num);
	
	if (num % 10 == 0 && num % 100  == 0)
	{
		printf("%d", num / 100);
	}
	else if (num % 10 == 0 && num % 100 != 0)
	{
		printf("%d%d",num % 100 / 10, num / 100);
	}
	else
	{
		printf("%d%d%d", num % 10, num % 100 / 10, num / 100);
	}
	
	return 0;
}