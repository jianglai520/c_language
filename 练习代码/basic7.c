#include<stdio.h>

int main()
{
	int a;
	int b;
	printf("请输入a和b的值：");
	scanf("%d %d", &a, &b);
	
	int add = a + b;
	printf("%d + %d = %d\n", a, b, add);
	
	int multiply = a * b;
	printf("%d * %d = %d\n", a, b, multiply);
	
	int subtact = a - b;
	printf("%d - %d = %d\n", a, b, subtact);
	
	int divide = a / b;
	printf("%d / %d = %d", a, b, divide);
	
	return 0;
}