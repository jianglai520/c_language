#include<stdio.h>

int main() {
	int i;
	int n;
	double sum = 0;  //双精度浮点数
	
	scanf("%d", &n);
	
	for (i = 1; i <= n; i++) {
		sum += (1.0 / i);
	}
	printf("f(%d) = %.2f", n, sum);
	
	return 0;
}