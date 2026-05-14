#include<stdio.h>

int main()
{
	int a, b;
	
	printf("请输入两个正整数：");
	scanf("%d %d", &a, &b);
	
	int max = 0;
	
	if (a >= b)
	{
		max = a;	
	}
	else
	{
		max = b;
	}
	
	printf("max = %d", max);
	
	return 0;

	
	return 0;
}


/*记住，内心要知道自己真正想要什么？*/