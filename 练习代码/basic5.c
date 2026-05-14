#include<stdio.h>

int main()
{
	int A = 12;
	float const B = 0.3048;
	int c;
	float d;
	
	printf("请输入您的身高是几英几尺:");
	scanf("%d %f", &c, &d);
	
	float height;
	height = (c + d / A) * B;
	printf("您的身高为: %f米", height);   /*这个结果有误，原因在于两个整数的运算结果只能是证实*/
	
	return 0;
	
	
}