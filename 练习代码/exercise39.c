#include<stdio.h>

int main()
{
	int n;
	printf("请输入需要阶乘的数字：");
	scanf("%d", &n);
	int i;
	int factorial = 1;
	
//	for (i = 1;i <= n;i++)  //i初始也可以直接为2
//	{
//		factorial *= i;
//	}

	for (i=n; i > 1; i--){  //这样也行
		factorial *= i;
	}
	printf("%d! = %d", n, factorial);
	
	return 0;
}