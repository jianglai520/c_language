#include<stdio.h>

int main() {
	int a = 0;
	if (a > 0 && a++>1) {   //一般情况下不要把赋值，包括复合赋值写入表达式
		printf("OK\n");
	}
	else {
		printf("%d\n", a);
	}
	
	return 0;
}