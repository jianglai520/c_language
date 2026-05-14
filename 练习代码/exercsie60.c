#include<stdio.h>
//约分最简分式

int main() {
	int a, b;
	scanf("%d/%d", &a, &b);
	
	int ret;
	int a1 = a;
	int b1 = b;
	do {
		ret = a1 % b1;
		a1 = b1;
		b1 = ret;
	} while (ret != 0);	
	
	printf("%d/%d", a / a1, b/ a1);
	
	return 0;	
}