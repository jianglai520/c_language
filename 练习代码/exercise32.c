#include<stdio.h>

int main()
{
	int x;
	int n = 0;
	scanf("%d", &x);
	
	n ++;
	x /= 10;  //考虑0的问题  此处可以do-while循环
	
	while (x > 0){	
		x /= 10;
		n ++;
	}
	
	printf("%d\n", n);
	
	return 0;
	
}