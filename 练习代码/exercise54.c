#include<stdio.h>
//最大公约数，辗转相除法

int main() {
	int a, b;
	scanf("%d %d", &a, &b);
	
	int ret;
	int a1 = a;
	int b1 = b;
	do {
		ret = a1 % b1;
		a1 = b1;
		b1 = ret;
	} while (ret > 0);
	printf("%d和%d的最大公约数为%d", a, b, a1); 
	
	return 0;
}