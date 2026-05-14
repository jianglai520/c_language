#include<stdio.h>

int main()
{
	int time1, time2;
	
	printf("请输入两个四位整数，以空格隔开：");
	scanf("%d %d", &time1, &time2);
	
	int hour1, hour2, minute1, minute2;
	
	hour1 = time1 / 100;
	hour2 = time2 / 100;
	minute1 = time1 % 100;
	minute2 = time2 % 100;
	
	int timedifference;
	
	if (hour1 >= hour2)
	{
		timedifference = hour1 * 60 + minute1 - hour2 * 60 - minute2;
		printf("%02d:%02d", timedifference / 60, timedifference % 60);
	}
	else
	{
		timedifference = hour2 * 60 + minute2 - hour1 * 60 - minute1;
		printf("%02d:%02d", timedifference / 60, timedifference % 60);
	}
	
	return 0;
}