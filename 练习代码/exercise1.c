#include<stdio.h>

int main()
{
	int a, b;
	int temp;
	
	printf("请输入a与b的值（空格隔开）：");
	scanf("%d %d", &a, &b);
	
	temp = a;
	a = b;
	b = temp;
	
	printf("a=%d, b=%d", a, b);
	
	return 0;
}