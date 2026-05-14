#include<stdio.h>

int main()
{
	int i = 1;
	float sum = 0.0;
	int N;
	
	printf("请输入一个正整数：");
	scanf("%d", &N);
	
	while (i <= N)
	{
		if (i % 2 != 0)
		{
			sum += 1.0 / i;
		}
		i++;
	}	
	printf("%.6f", sum);
	
	return 0;
}