#include<stdio.h>
#include<math.h>

int main()
{
	double x;
	
	printf("请输入x的值：");
	scanf("%lf", &x);
	
	if (x >= 0)
	{
		printf("f(%.2lf) = %.2lf", x, pow(x, 0.5));
	}
	else
	{
		printf("f(%.2lf) = %.2lf", x, ((x + 1) * (x + 1) + 2 * x + 1.0 / x));
	}
	
	return 0;
	
}