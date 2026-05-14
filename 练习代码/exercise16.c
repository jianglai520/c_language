#include<stdio.h>
#include<math.h>

int main()
{
	double x, result;
	
	printf("请输入x的值:");
	scanf("%lf", &x);
	
	if (x >= 0)
	{
		result = pow(x, 0.5);
	}
	else
	{
		result = (x + 1) * (x + 1) + 2 * x + 1 / x;
	}
	
	printf("f(%.2lf) = %.2lf", x, result);
	
	return 0;
}