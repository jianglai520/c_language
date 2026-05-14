#include<stdio.h>

/*假设x的值为3，计算x的平方并赋值给y，分别以“y = x ∗ x”和“x ∗ x = y”的形式输出x和y的值。*/

int main()
{
	int x;
	x = 3;
	int y;
	y = x * x;
	
	printf("%d = %d * %d\n", y, x, x);
	printf("%d * %d = %d", x, x, y);
	
	return 0;
}