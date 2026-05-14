#include<stdio.h>

int main()
{
	int a;
	int b;
	
	printf("请输入整数a与b:");
	scanf("%d %d", &a, &b);
	
	printf("%d + %d = %d\n", a, b, a +b);
	printf("%d * %d = %d\n", a, b, a * b);
	printf("%d - %d = %d\n", a, b, a - b);
	printf("%d / %d = %d", a, b, a / b);
	
	return 0;
	
}