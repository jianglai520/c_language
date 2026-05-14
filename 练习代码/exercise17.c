#include<stdio.h>

int main()
{
	int num1, num2, num3, num4;
	int Sum;
	float Average;
	
	printf("input four integer(separted by spaces):");
	scanf("%d %d %d %d", num1, num2, num3, num4);
	
	Sum = num1 + num2 + num3 + num4;
	Average =  Sum / 4.0;
	
	printf("Sum = %d, Average = %.1f\n", Sum, Average);
	
	return 0;
	
}