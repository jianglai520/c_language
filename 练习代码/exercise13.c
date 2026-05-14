#include<stdio.h>

int main()
{
	double x;
	double result;
	
	printf("请输入x的值：");
	scanf("%lf", &x);
	
	if (x == 0)
	{
		result = 0.0;	
	}
	else
	{
		result = 1.0 / x;
	}
	
	printf("f(%.1lf) = %.1lf", x, result);
	
	return 0;
}