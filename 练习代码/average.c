#include<stdio.h>

int main()
{
	int a, b;

	printf("请输入a和b:");
	scanf("%d %d", &a, &b);
	
	printf("平均数为:%f", (a + b) / 2.0);
	
	return 0;
}