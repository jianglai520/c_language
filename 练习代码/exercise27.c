#include<stdio.h>

int main()
{
	int a, b;
	
	printf("请输入两个整数：");
	scanf("%d %d", &a, &b);
	
	int max = a;
	if (b >= a)
	{
		max = b;
	}
	
	printf("max = %d", max);
	
	return 0;
}