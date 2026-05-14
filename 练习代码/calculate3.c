#include<stdio.h>

/*输入两个时间，计算时间差*/

int main()
{
	int hour1, minute1;
	int hour2, minute2;
	printf("请输入第一个时间点：");
	scanf("%d %d", &hour1, &minute1);
	printf("请输入第二个时间点：");
	scanf("%d %d", &hour2, &minute2);
	
	if (hour1 >= hour2)
	{
		
		printf("时间差为：%d分钟", ((hour1 * 60 + minute1) - (hour2 * 60 + minute2)));

	}
	else
	{
		printf("时间差为：%d分钟", ((hour2 * 60 + minute2) - (hour1 * 60 + minute1)));
	}
	
	return 0;
}