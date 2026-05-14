#include<stdio.h>

//输入任意一个三位数,输出它们的逆序数(忽略整数前的正负号)

int main() {
	int num = 0;
	scanf("%d",&num);
	if (num <= 0) num = (-num);
	int a=0, b=0, c=0;
	a = num / 100;
	b = num % 100 / 10;
	c = num % 100 % 10;
	printf("%d * 100 + %d * 10 + %d = %d\n", c, b, a, c * 100 + b * 10 + a);
	
	return 0;
}