#include<stdio.h>

int main()
{
	double power, cost;
	printf("请输入使用电量：");
	scanf("%lf", &power);
	
	if (power > 0 && power <= 50)
	{
		cost = power * 0.53;
		printf("cost = %.2lf", cost);
	}
	else if (power > 50)
	{
		cost = 50 * 0.53 + (power - 50) * 0.58;
		printf("cost = %.2lf", cost);
	}
	else
	{
		printf("Invalid Value!");
	}
	
	return 0;
}