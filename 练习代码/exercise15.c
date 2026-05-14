#include<stdio.h>
#include<math.h>

int main()
{
	double inter, mon, rate, year;
	
	printf("按照mon、year、rate的顺序给出（以空格分隔）:");
	scanf("%lf %lf %lf", &mon, &year, &rate);
	
	inter = pow((1 + rate), year) * mon - mon;
	printf("interst = %.2lf", inter);
	
	return 0;
}