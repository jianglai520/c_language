#include<stdio.h>

int main() {
	int a, b;
	printf("请输入两个正整数（以空格隔开）：");
	scanf("%d %d", &a, &b);
	
	int i,j;
	int ret = 0;
	for (i = 1; i <= a; i ++) {
		if (a % i == 0) {
				if (b % i == 0 ) {
					ret = i;
				}
			}
	}
	printf("%d和%d的最大公约数为%d", a, b, ret);
		
	return 0;
	
}