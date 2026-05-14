#include<stdio.h>

int main()
{
	int i = 1;
	double sum = 0.0;
	int N;
	
	printf("请输入一个正整数：");
	scanf("%d", &N);
	
	while (i <= N)
	{
		sum += 1.0 / i;
		i++;
	}
	printf("sum = %.6lf", sum);
	
	return 0;
}