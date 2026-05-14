#include<stdio.h>
/*一个物体从100米的高空自由落下。编写程序，求它在前3秒内下落的垂直距离。设重力加速度为10米/秒 */

int main()
{
	int height;
	int const g = 10;
	int const time = 3;
	
	printf("height: %f",((1 / 2.0) * g * time * time));
	
	return 0;
}