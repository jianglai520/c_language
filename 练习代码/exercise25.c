#include<stdio.h>

int main()
{
	double price = 0;
	double bill = 0;
	
	printf("请输入价格：");
	scanf("%lf", &price);
	printf("请输入票面：");
	scanf("%lf", &bill);
	
	if (bill >= price)
	{
		printf("应该找您%.1f\n", bill-price);
	}
	else
	{
		printf("您应该再付%.1f\n", price-bill);
	}
	
	return 0;
}